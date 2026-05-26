module

public import Paco.paco2

@[expose] public section

universe u v

namespace Paco

inductive rclo2 {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (r : Rel2 β) : Rel2 β where
  | base {x : α} {y : β x} (h : r x y) : rclo2 clo r x y
  | clo' {r' : Rel2 β} {x : α} {y : β x}
      (le : r' <2= rclo2 clo r) (h : clo r' x y) : rclo2 clo r x y

theorem rclo2_mon_gen {α : Sort u} {β : α → Sort v}
    {clo clo' : Rel2 β → Rel2 β} {r r' : Rel2 β} {x : α} {y : β x}
    (h : rclo2 clo r x y) (leclo : LeTrans2 clo clo') (ler : r <2= r') :
    rclo2 clo' r' x y := by
  induction h with
  | base h => exact rclo2.base (ler _ _ h)
  | clo' le h ih =>
      exact rclo2.clo' (fun a b hab => ih a b hab) (leclo _ _ _ h)

theorem rclo2_mon {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) : Monotone2 (rclo2 clo) := by
  intro x y r r' h le
  exact rclo2_mon_gen h (fun _ _ _ h => h) le

theorem rclo2_clo {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (r : Rel2 β) :
    clo (rclo2 clo r) <2= rclo2 clo r := by
  intro x y h
  exact rclo2.clo' (fun _ _ h => h) h

theorem rclo2_clo_base {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (r : Rel2 β) :
    clo r <2= rclo2 clo r := by
  intro x y h
  exact rclo2.clo' (fun _ _ h => rclo2.base h) h

theorem rclo2_rclo {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (r : Rel2 β) :
    rclo2 clo (rclo2 clo r) <2= rclo2 clo r := by
  intro x y h
  induction h with
  | base h => exact h
  | clo' le h ih =>
      exact rclo2.clo' (fun a b hab => ih a b hab) h

theorem rclo2_compose {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (r : Rel2 β) :
    rclo2 (rclo2 clo) r <2= rclo2 clo r := by
  intro x y h
  induction h with
  | base h => exact rclo2.base h
  | clo' le h ih =>
      exact rclo2_rclo clo r _ _
        (rclo2_mon clo _ _ _ _ h (fun a b hab => ih a b hab))

inductive gpaco2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β)
    (r rg : Rel2 β) : Rel2 β where
  | intro {x : α} {y : β x}
      (h : rclo2 clo (paco2 (fun r => gf (rclo2 clo r)) (rg ∪₂ r) ∪₂ r) x y) :
      gpaco2 gf clo r rg x y

def gupaco2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) (r : Rel2 β) : Rel2 β :=
  gpaco2 gf clo r r

theorem gpaco2_def_mon {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) :
    Monotone2 (fun r => gf (rclo2 clo r)) := by
  exact monotone2_compose gf (rclo2 clo) gf_mon (rclo2_mon clo)

theorem gpaco2_mon {α : Sort u} {β : α → Sort v}
    {gf clo : Rel2 β → Rel2 β} {r r' rg rg' : Rel2 β} {x : α} {y : β x}
    (h : gpaco2 gf clo r rg x y) (ler : r <2= r') (lerg : rg <2= rg') :
    gpaco2 gf clo r' rg' x y := by
  cases h with
  | intro h =>
      apply gpaco2.intro
      refine rclo2_mon (clo := clo) _ _ _ _ h ?_
      intro a b hab
      cases hab with
      | inl hp =>
          exact Or.inl (paco2_mon (fun r => gf (rclo2 clo r)) a b (rg ∪₂ r) (rg' ∪₂ r') hp
            (by
              intro c d hcd
              cases hcd with
              | inl hrg => exact Or.inl (lerg c d hrg)
              | inr hr => exact Or.inr (ler c d hr)))
      | inr hr => exact Or.inr (ler a b hr)

theorem gupaco2_mon {α : Sort u} {β : α → Sort v}
    {gf clo : Rel2 β → Rel2 β} {r r' : Rel2 β} {x : α} {y : β x}
    (h : gupaco2 gf clo r x y) (ler : r <2= r') :
    gupaco2 gf clo r' x y :=
  gpaco2_mon h ler ler

theorem gpaco2_base {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (r rg : Rel2 β) :
    r <2= gpaco2 gf clo r rg := by
  intro x y h
  exact gpaco2.intro (rclo2.base (Or.inr h))

theorem gpaco2_gen_guard {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (r rg : Rel2 β) :
    gpaco2 gf clo r (rg ∪₂ r) <2= gpaco2 gf clo r rg := by
  intro x y h
  cases h with
  | intro h =>
      apply gpaco2.intro
      refine rclo2_mon (clo := clo) _ _ _ _ h ?_
      intro a b hab
      cases hab with
      | inl hp =>
          apply Or.inl
          exact paco2_mon_gen hp (fun _ _ _ h => h) (by
            intro c d hcd
            cases hcd with
            | inl hrg_or_r =>
                cases hrg_or_r with
                | inl hrg => exact Or.inl hrg
                | inr hr => exact Or.inr hr
            | inr hr => exact Or.inr hr)
      | inr hr => exact Or.inr hr

theorem gpaco2_rclo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (r rg : Rel2 β) :
    rclo2 clo r <2= gpaco2 gf clo r rg := by
  intro x y h
  apply gpaco2.intro
  exact rclo2_mon (clo := clo) _ _ _ _ h (fun a b ha => Or.inr ha)

theorem gpaco2_clo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (r rg : Rel2 β) :
    clo r <2= gpaco2 gf clo r rg := by
  intro x y h
  exact gpaco2_rclo gf clo r rg x y (rclo2_clo_base clo r x y h)

theorem gpaco2_gen_rclo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gpaco2 gf (rclo2 clo) r rg <2= gpaco2 gf clo r rg := by
  intro x y h
  cases h with
  | intro h =>
      apply gpaco2.intro
      apply rclo2_compose
      refine rclo2_mon (clo := rclo2 clo) _ _ _ _ h ?_
      intro a b hab
      cases hab with
      | inl hp =>
          apply Or.inl
          exact paco2_mon_gen hp
            (fun q c d hq =>
              gf_mon c d (rclo2 (rclo2 clo) q) (rclo2 clo q) hq
                (fun e f hef => rclo2_compose clo q e f hef))
            (fun c d hcd => hcd)
      | inr hr => exact Or.inr hr

theorem gpaco2_step_gen {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gf (gpaco2 gf clo (rg ∪₂ r) (rg ∪₂ r)) <2= gpaco2 gf clo r rg := by
  intro x y h
  apply gpaco2.intro
  apply rclo2.base
  apply Or.inl
  apply paco2_fold
  exact gf_mon x y _ _ h (by
    intro a b hp
    cases hp with
    | intro hin =>
        exact rclo2_mon (clo := clo) _ _ _ _ hin (by
          intro c d hcd
          cases hcd with
          | inl hpaco =>
              exact Or.inl (paco2_mon (fun r => gf (rclo2 clo r)) c d _ _ hpaco
                (by intro e f hef; cases hef <;> assumption))
          | inr hr => exact Or.inr hr))

theorem gpaco2_step {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gf (gpaco2 gf clo rg rg) <2= gpaco2 gf clo r rg := by
  intro x y h
  apply gpaco2_step_gen gf clo gf_mon r rg
  exact gf_mon x y _ _ h (by
    intro a b hp
    exact gpaco2_mon hp (fun c d hcd => Or.inl hcd) (fun c d hcd => Or.inl hcd))

theorem gpaco2_final {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    (r ∪₂ paco2 gf rg) <2= gpaco2 gf clo r rg := by
  intro x y h
  cases h with
  | inl hr => exact gpaco2_base gf clo r rg x y hr
  | inr hp =>
      apply gpaco2.intro
      apply rclo2.base
      apply Or.inl
      exact paco2_mon_gen hp
        (fun q a b hq => gf_mon a b q (rclo2 clo q) hq (fun c d hcd => rclo2.base hcd))
        (fun a b hrg => Or.inl hrg)

theorem gpaco2_unfold {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gpaco2 gf clo r rg <2= rclo2 clo (gf (gupaco2 gf clo (rg ∪₂ r)) ∪₂ r) := by
  intro x y h
  cases h with
  | intro h =>
      refine rclo2_mon (clo := clo) _ _ _ _ h ?_
      intro a b hab
      cases hab with
      | inr hr => exact Or.inr hr
      | inl hp =>
          apply Or.inl
          have hp_unfold :
              gf (rclo2 clo (upaco2 (fun q => gf (rclo2 clo q)) (rg ∪₂ r))) a b :=
            paco2_unfold (fun q => gf (rclo2 clo q)) (gpaco2_def_mon gf clo gf_mon)
              (rg ∪₂ r) a b hp
          exact gf_mon a b _ _ hp_unfold (by
            intro c d hc
            apply gpaco2.intro
            refine rclo2_mon (clo := clo) _ _ _ _ hc ?_
            intro e f he
            cases he with
            | inr hbase => exact Or.inr hbase
            | inl hpaco =>
                apply Or.inl
                exact paco2_mon (fun q => gf (rclo2 clo q)) e f (rg ∪₂ r)
                  ((rg ∪₂ r) ∪₂ (rg ∪₂ r)) hpaco
                  (by intro m n hmn; exact Or.inl hmn))

theorem gpaco2_cofix {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg l : Rel2 β)
    (obg : ∀ rr, rg <2= rr → l <2= rr → l <2= gpaco2 gf clo r rr) :
    l <2= gpaco2 gf clo r rg := by
  let F : Rel2 β → Rel2 β := fun q => gf (rclo2 clo q)
  have in_l : l <2= gpaco2 gf clo r (rg ∪₂ l) := by
    intro x y h
    exact obg (rg ∪₂ l) (fun a b hrg => Or.inl hrg) (fun a b hl => Or.inr hl) x y h
  have sim : paco2 F ((rg ∪₂ l) ∪₂ r) <2= paco2 F (rg ∪₂ r) := by
    apply paco2_acc
    intro rr inc cih x y hp
    apply paco2_fold
    have hp_unfold : gf (rclo2 clo (upaco2 F ((rg ∪₂ l) ∪₂ r))) x y :=
      paco2_unfold F (gpaco2_def_mon gf clo gf_mon) ((rg ∪₂ l) ∪₂ r) x y hp
    exact gf_mon x y _ _ hp_unfold (by
      intro a b hc
      induction hc with
      | base hbase =>
          cases hbase with
          | inl hpaco =>
              exact rclo2.base (Or.inr (cih _ _ hpaco))
          | inr hrel =>
              cases hrel with
              | inl hrg_or_l =>
                  cases hrg_or_l with
                  | inl hrg => exact rclo2.base (Or.inr (inc _ _ (Or.inl hrg)))
                  | inr hl =>
                      cases in_l _ _ hl with
                      | intro hin =>
                          apply rclo2_rclo
                          refine rclo2_mon (clo := clo) _ _ _ _ hin ?_
                          intro c d hcd
                          cases hcd with
                          | inl hpaco' => exact rclo2.base (Or.inr (cih c d hpaco'))
                          | inr hr => exact rclo2.base (Or.inr (inc c d (Or.inr hr)))
              | inr hr => exact rclo2.base (Or.inr (inc _ _ (Or.inr hr)))
      | clo' le h ih =>
          exact rclo2.clo' (fun a b hab => ih a b hab) h)
  intro x y hl
  cases in_l x y hl with
  | intro hin =>
      apply gpaco2.intro
      refine rclo2_mon (clo := clo) _ _ _ _ hin ?_
      intro a b hbase
      cases hbase with
      | inl hp => exact Or.inl (sim a b hp)
      | inr hr => exact Or.inr hr

theorem gpaco2_gupaco {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gupaco2 gf clo (gpaco2 gf clo r rg) <2= gpaco2 gf clo r rg := by
  apply gpaco2_cofix gf clo gf_mon r rg
  intro rr inc cih x y h
  cases h with
  | intro hin =>
      apply gpaco2.intro
      apply rclo2_rclo
      refine rclo2_mon (clo := clo) _ _ _ _ hin ?_
      intro a b hbase
      cases hbase with
      | inl hp =>
          apply rclo2.base
          apply Or.inl
          exact paco2_mon (fun q => gf (rclo2 clo q)) a b
            (gpaco2 gf clo r rg ∪₂ gpaco2 gf clo r rg) (rr ∪₂ r) hp
            (by
              intro c d hg
              apply Or.inl
              apply cih
              apply gpaco2.intro
              apply rclo2.base
              apply Or.inr
              cases hg with
              | inl h => exact h
              | inr h => exact h)
      | inr hg =>
          cases hg with
          | intro hin' =>
              refine rclo2_mon (clo := clo) _ _ _ _ hin' ?_
              intro c d hcd
              cases hcd with
              | inl hp =>
                  apply Or.inl
                  exact paco2_mon (fun q => gf (rclo2 clo q)) c d (rg ∪₂ r) (rr ∪₂ r) hp
                    (by
                      intro e f hef
                      cases hef with
                      | inl hrg => exact Or.inl (inc e f hrg)
                      | inr hr => exact Or.inr hr)
              | inr hr => exact Or.inr hr

theorem gpaco2_uclo {α : Sort u} {β : α → Sort v}
    (gf uclo clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β)
    (leclo : LeTrans2 uclo (gupaco2 gf clo)) :
    uclo (gpaco2 gf clo r rg) <2= gpaco2 gf clo r rg := by
  intro x y h
  exact gpaco2_gupaco gf clo gf_mon r rg x y (leclo (gpaco2 gf clo r rg) x y h)

theorem gpaco2_mon_gen {α : Sort u} {β : α → Sort v}
    {gf gf' clo clo' : Rel2 β → Rel2 β} {r r' rg rg' : Rel2 β}
    {x : α} {y : β x}
    (h : gpaco2 gf clo r rg x y) (gf_mon : Monotone2 gf)
    (legf : LeTrans2 gf gf') (leclo : LeTrans2 clo clo')
    (ler : r <2= r') (lerg : rg <2= rg') :
    gpaco2 gf' clo' r' rg' x y := by
  cases h with
  | intro hin =>
      apply gpaco2.intro
      refine rclo2_mon_gen hin leclo ?_
      intro a b hbase
      cases hbase with
      | inr hr => exact Or.inr (ler a b hr)
      | inl hp =>
          apply Or.inl
          exact paco2_mon_gen hp
            (fun q c d hq =>
              legf (rclo2 clo' q) c d
                (gf_mon c d (rclo2 clo q) (rclo2 clo' q) hq
                  (fun e f hef => rclo2_mon_gen hef leclo (fun m n hmn => hmn))))
            (by
              intro c d hcd
              cases hcd with
              | inl hrg => exact Or.inl (lerg c d hrg)
              | inr hr => exact Or.inr (ler c d hr))

theorem gpaco2_mon_bot {α : Sort u} {β : α → Sort v}
    {gf gf' clo clo' : Rel2 β → Rel2 β} {r' rg' : Rel2 β}
    {x : α} {y : β x}
    (h : gpaco2 gf clo Bot2 Bot2 x y) (gf_mon : Monotone2 gf)
    (legf : LeTrans2 gf gf') (leclo : LeTrans2 clo clo') :
    gpaco2 gf' clo' r' rg' x y :=
  gpaco2_mon_gen h gf_mon legf leclo
    (fun _ _ hbot => False.elim hbot)
    (fun _ _ hbot => False.elim hbot)

theorem gupaco2_mon_gen {α : Sort u} {β : α → Sort v}
    {gf gf' clo clo' : Rel2 β → Rel2 β} {r r' : Rel2 β}
    {x : α} {y : β x}
    (h : gupaco2 gf clo r x y) (gf_mon : Monotone2 gf)
    (legf : LeTrans2 gf gf') (leclo : LeTrans2 clo clo') (ler : r <2= r') :
    gupaco2 gf' clo' r' x y :=
  gpaco2_mon_gen h gf_mon legf leclo ler ler

structure compatible2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop where
  compat2_mon : Monotone2 clo
  compat2_compat : ∀ r, clo (gf r) <2= gf (clo r)

structure wcompatible2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop where
  wcompat2_mon : Monotone2 clo
  wcompat2_wcompat : ∀ r, clo (gf r) <2= gf (gupaco2 gf clo r)

theorem rclo2_dist {α : Sort u} {β : α → Sort v}
    (clo : Rel2 β → Rel2 β) (mon : Monotone2 clo)
    (dist : ∀ r₁ r₂, clo (r₁ ∪₂ r₂) <2= (clo r₁ ∪₂ clo r₂)) :
    ∀ r₁ r₂, rclo2 clo (r₁ ∪₂ r₂) <2= (rclo2 clo r₁ ∪₂ rclo2 clo r₂) := by
  intro r₁ r₂ x y h
  induction h with
  | base h =>
      cases h with
      | inl h₁ => exact Or.inl (rclo2.base h₁)
      | inr h₂ => exact Or.inr (rclo2.base h₂)
  | clo' le h ih =>
      have hdist : (clo (rclo2 clo r₁ ∪₂ rclo2 clo r₂)) _ _ :=
        mon _ _ _ _ h (fun a b hab => ih a b hab)
      cases dist (rclo2 clo r₁) (rclo2 clo r₂) _ _ hdist with
      | inl h₁ => exact Or.inl (rclo2_clo clo r₁ _ _ h₁)
      | inr h₂ => exact Or.inr (rclo2_clo clo r₂ _ _ h₂)

theorem rclo2_compat {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (com : compatible2 gf clo) :
    compatible2 gf (rclo2 clo) := by
  constructor
  · exact rclo2_mon clo
  · intro r x y h
    induction h with
    | base h =>
        exact gf_mon _ _ r (rclo2 clo r) h (fun a b hab => rclo2.base hab)
    | clo' le h ih =>
        exact gf_mon _ _ _ _ (com.compat2_compat (rclo2 clo r) _ _ (com.compat2_mon _ _ _ _ h
          (fun a b hab => ih a b hab))) (fun a b hab => rclo2_clo clo r a b hab)

theorem compat2_wcompat {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (com : compatible2 gf clo) :
    wcompatible2 gf clo := by
  constructor
  · exact com.compat2_mon
  · intro r x y h
    exact gf_mon x y (clo r) (gupaco2 gf clo r)
      (com.compat2_compat r x y h)
      (fun a b hclo => gpaco2_clo gf clo r r a b hclo)

theorem gpaco2_gpaco {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gpaco2 gf clo (gpaco2 gf clo r rg) (gupaco2 gf clo (rg ∪₂ r)) <2=
      gpaco2 gf clo r rg := by
  intro x y h
  have hunf :=
    gpaco2_unfold gf clo gf_mon (gpaco2 gf clo r rg) (gupaco2 gf clo (rg ∪₂ r)) x y h
  apply gpaco2.intro
  apply rclo2_rclo clo
  refine rclo2_mon (clo := clo) _ _ _ _ hunf ?_
  intro a b hbase
  cases hbase with
  | inr hg =>
      cases hg with
      | intro hin => exact hin
  | inl hgf =>
      apply rclo2.base
      apply Or.inl
      apply paco2_fold
      exact gf_mon a b _ _ hgf (by
        intro c d hc
        have hgup : gupaco2 gf clo (rg ∪₂ r) c d :=
          gpaco2_gupaco gf clo gf_mon (rg ∪₂ r) (rg ∪₂ r) c d
            (gupaco2_mon (gf := gf) (clo := clo)
              (r := gupaco2 gf clo (rg ∪₂ r) ∪₂ gpaco2 gf clo r rg)
              (r' := gpaco2 gf clo (rg ∪₂ r) (rg ∪₂ r)) hc
              (by
                intro e f he
                cases he with
                | inl hrg => exact hrg
                | inr hr =>
                    exact gpaco2_mon hr
                      (fun m n hm => Or.inr hm)
                      (fun m n hm => Or.inl hm)))
        cases hgup with
        | intro hin =>
            refine rclo2_mon (clo := clo) _ _ _ _ hin ?_
            intro e f he
            cases he with
            | inr hrg_or_r => exact Or.inr hrg_or_r
            | inl hp =>
                apply Or.inl
                exact paco2_mon (fun q => gf (rclo2 clo q)) e f
                  ((rg ∪₂ r) ∪₂ (rg ∪₂ r)) (rg ∪₂ r) hp
                  (by
                    intro m n hm
                    cases hm with
                    | inl hmn => exact hmn
                    | inr hmn => exact hmn))

theorem gpaco2_weaken {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    gpaco2 gf (gupaco2 gf clo) r rg <2= gpaco2 gf clo r rg := by
  intro x y h
  have hunf := gpaco2_unfold gf (gupaco2 gf clo) gf_mon r rg x y h
  clear h
  induction hunf with
  | base hb =>
      cases hb with
      | inr hr =>
          exact gpaco2_base gf clo r rg _ _ hr
      | inl hgf =>
          apply gpaco2_step_gen gf clo gf_mon r rg
          exact gf_mon _ _ _ _ hgf (by
            intro a b hg
            apply gpaco2_cofix gf clo gf_mon (rg ∪₂ r) (rg ∪₂ r)
              (gupaco2 gf (gupaco2 gf clo) (rg ∪₂ r))
            intro rr inc cih c d hc
            have hunf' :=
              gpaco2_unfold gf (gupaco2 gf clo) gf_mon (rg ∪₂ r) (rg ∪₂ r)
                c d hc
            clear hc
            induction hunf' with
            | base hb' =>
                cases hb' with
                | inr hbase =>
                    exact gpaco2_base gf clo (rg ∪₂ r) rr _ _ hbase
                | inl hgf' =>
                    apply gpaco2_step gf clo gf_mon (rg ∪₂ r) rr
                    exact gf_mon _ _ _ _ hgf' (by
                      intro e f hg'
                      apply gpaco2_base gf clo rr rr
                      apply cih
                      exact gupaco2_mon hg' (by
                        intro m n hm
                        cases hm with
                        | inl hmn => exact hmn
                        | inr hmn => exact hmn))
            | clo' le hclo ih =>
                exact gpaco2_gupaco gf clo gf_mon (rg ∪₂ r) rr _ _
                  (gupaco2_mon hclo (fun e f he => ih e f he))
            exact hg)
  | clo' le hclo ih =>
      exact gpaco2_gupaco gf clo gf_mon r rg _ _
        (gupaco2_mon hclo (fun a b ha => ih a b ha))

theorem rclo2_wcompat {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (com : wcompatible2 gf clo) :
    wcompatible2 gf (rclo2 clo) := by
  constructor
  · exact rclo2_mon clo
  · intro r x y h
    induction h with
    | base h =>
        exact gf_mon _ _ r (gupaco2 gf (rclo2 clo) r) h
          (fun a b hr => gpaco2_base gf (rclo2 clo) r r a b hr)
    | clo' le h ih =>
        have hclo :=
          com.wcompat2_mon _ _ _ _ h (fun a b hab => ih a b hab)
        have hw :=
          com.wcompat2_wcompat (gupaco2 gf (rclo2 clo) r) _ _ hclo
        exact gf_mon _ _ _ _ hw (by
          intro a b hg
          exact gpaco2_gupaco gf (rclo2 clo) gf_mon r r a b
            (gupaco2_mon_gen hg gf_mon
              (fun _ _ _ hgf => hgf)
              (fun q c d hq => rclo2_clo_base clo q c d hq)
              (fun _ _ hq => hq)))

theorem wcompat2_compat {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (wcom : wcompatible2 gf clo) :
    compatible2 gf (gupaco2 gf clo) := by
  constructor
  · intro x y r r' h le
    exact gupaco2_mon h le
  · intro r x y h
    have hunf := gpaco2_unfold gf clo gf_mon (gf r) (gf r) x y h
    clear h
    induction hunf with
    | base hb =>
        cases hb with
        | inr hgf =>
            exact gf_mon _ _ r (gupaco2 gf clo r) hgf
              (fun a b hr => gpaco2_base gf clo r r a b hr)
        | inl hbig =>
            exact gf_mon _ _ _ _ hbig (by
              intro a b hg
              exact gpaco2_gupaco gf clo gf_mon r r a b
                (gupaco2_mon (gf := gf) (clo := clo) hg (by
                  intro c d hcd
                  have hgf : gf r c d := by
                    cases hcd with
                    | inl h => exact h
                    | inr h => exact h
                  exact gpaco2_step gf clo gf_mon r r c d
                    (gf_mon c d r (gpaco2 gf clo r r) hgf
                      (fun e f hr => gpaco2_base gf clo r r e f hr)))))
    | clo' le h ih =>
        have hclo :=
          wcom.wcompat2_mon _ _ _ _ h (fun a b hab => ih a b hab)
        have hw :=
          wcom.wcompat2_wcompat (gupaco2 gf clo r) _ _ hclo
        exact gf_mon _ _ _ _ hw (by
          intro a b hg
          exact gpaco2_gupaco gf clo gf_mon r r a b hg)

theorem wcompat2_union {α : Sort u} {β : α → Sort v}
    (gf clo₁ clo₂ : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (wcom₁ : wcompatible2 gf clo₁) (wcom₂ : wcompatible2 gf clo₂) :
    wcompatible2 gf (UnionTrans2 clo₁ clo₂) := by
  constructor
  · exact monotone2_union clo₁ clo₂ wcom₁.wcompat2_mon wcom₂.wcompat2_mon
  · intro r x y h
    cases h with
    | inl h₁ =>
        exact gf_mon x y (gupaco2 gf clo₁ r) (gupaco2 gf (UnionTrans2 clo₁ clo₂) r)
          (wcom₁.wcompat2_wcompat r x y h₁)
          (fun a b hg =>
            gupaco2_mon_gen hg gf_mon
              (fun _ _ _ hgf => hgf)
              (fun q c d hq => Or.inl hq)
              (fun _ _ hr => hr))
    | inr h₂ =>
        exact gf_mon x y (gupaco2 gf clo₂ r) (gupaco2 gf (UnionTrans2 clo₁ clo₂) r)
          (wcom₂.wcompat2_wcompat r x y h₂)
          (fun a b hg =>
            gupaco2_mon_gen hg gf_mon
              (fun _ _ _ hgf => hgf)
              (fun q c d hq => Or.inr hq)
              (fun _ _ hr => hr))

theorem gpaco2_compat_init {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (com : compatible2 gf clo) :
    gpaco2 gf clo Bot2 Bot2 <2= paco2 gf Bot2 := by
  intro x y h
  cases h with
  | intro hin =>
      let F : Rel2 β → Rel2 β := fun q => gf (rclo2 clo q)
      let seed : Rel2 β := (Bot2 : Rel2 β) ∪₂ (Bot2 : Rel2 β)
      let l : Rel2 β := rclo2 clo (paco2 F seed ∪₂ (Bot2 : Rel2 β))
      change paco2 gf (Bot2 : Rel2 β) x y
      exact paco2_acc gf l (Bot2 : Rel2 β) (by
        intro rr _ cih a b hl
        apply paco2_fold
        have hclo : rclo2 clo (gf (rclo2 clo l)) a b := by
          refine rclo2_mon (clo := clo) _ _ _ _ hl ?_
          intro c d hbase
          cases hbase with
          | inr hbot => exact False.elim hbot
          | inl hp =>
              have hunf : gf (rclo2 clo (upaco2 F seed)) c d :=
                paco2_unfold F (gpaco2_def_mon gf clo gf_mon) seed c d hp
              exact gf_mon c d (rclo2 clo (upaco2 F seed)) (rclo2 clo l) hunf
                (fun e f he =>
                  rclo2_mon (clo := clo) _ _ _ _ he (by
                    intro m n hm
                    apply rclo2.base
                    cases hm with
                    | inl hpaco => exact Or.inl hpaco
                    | inr hseed =>
                        cases hseed with
                        | inl hbot => exact False.elim hbot
                        | inr hbot => exact False.elim hbot))
        have hcompat : gf (rclo2 clo (rclo2 clo l)) a b :=
          (rclo2_compat gf clo gf_mon com).compat2_compat (rclo2 clo l) a b hclo
        exact gf_mon a b (rclo2 clo (rclo2 clo l)) (upaco2 gf rr) hcompat
          (fun c d hc =>
            Or.inr (cih c d
              (rclo2_rclo clo (paco2 F seed ∪₂ (Bot2 : Rel2 β)) c d
                (rclo2_rclo clo l c d hc))))) x y hin

theorem gpaco2_init {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (wcom : wcompatible2 gf clo) :
    gpaco2 gf clo Bot2 Bot2 <2= paco2 gf Bot2 := by
  intro x y h
  exact gpaco2_compat_init gf (gupaco2 gf clo) gf_mon
    (wcompat2_compat gf clo gf_mon wcom) x y
    (gpaco2_mon_bot h gf_mon
      (fun _ _ _ hg => hg)
      (fun q a b hclo => gpaco2_clo gf clo q q a b hclo))

theorem gpaco2_unfold_bot {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (wcom : wcompatible2 gf clo) :
    gpaco2 gf clo Bot2 Bot2 <2= gf (gpaco2 gf clo Bot2 Bot2) := by
  intro x y h
  have hp : paco2 gf (Bot2 : Rel2 β) x y :=
    gpaco2_init gf clo gf_mon wcom x y h
  have hunf : gf (upaco2 gf (Bot2 : Rel2 β)) x y :=
    paco2_unfold gf gf_mon (Bot2 : Rel2 β) x y hp
  exact gf_mon x y (upaco2 gf (Bot2 : Rel2 β)) (gpaco2 gf clo Bot2 Bot2) hunf
    (fun a b hup =>
      match hup with
      | Or.inl hpaco => gpaco2_final gf clo gf_mon Bot2 Bot2 a b (Or.inr hpaco)
      | Or.inr hbot => False.elim hbot)

theorem gpaco2_dist {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β)
    (wcom : wcompatible2 gf clo)
    (dist : ∀ r₁ r₂, clo (r₁ ∪₂ r₂) <2= (clo r₁ ∪₂ clo r₂)) :
    gpaco2 gf clo r rg <2= (paco2 gf (rclo2 clo (rg ∪₂ r)) ∪₂ rclo2 clo r) := by
  intro x y h
  have hunf := gpaco2_unfold gf clo gf_mon r rg x y h
  have hdist :=
    rclo2_dist clo wcom.wcompat2_mon dist (gf (gupaco2 gf clo (rg ∪₂ r))) r x y hunf
  cases hdist with
  | inr hr =>
      exact Or.inr hr
  | inl hleft =>
      apply Or.inl
      let q : Rel2 β := gupaco2 gf clo (rg ∪₂ r)
      let base : Rel2 β := rg ∪₂ r
      let R : Rel2 β := rclo2 clo base
      let l : Rel2 β := rclo2 clo (gf q)
      change paco2 gf R x y
      exact paco2_acc gf l R (by
        intro rr inc cih a b hl
        have hw : gf (gupaco2 gf (rclo2 clo) q) a b :=
          (rclo2_wcompat gf clo gf_mon wcom).wcompat2_wcompat q a b hl
        apply paco2_fold
        exact gf_mon a b (gupaco2 gf (rclo2 clo) q) (upaco2 gf rr) hw (by
          intro c d hg
          have hunf' := gpaco2_unfold gf (rclo2 clo) gf_mon q q c d hg
          have hcompose :=
            rclo2_compose clo (gf (gupaco2 gf (rclo2 clo) (q ∪₂ q)) ∪₂ q)
              c d hunf'
          have hdist' :=
            rclo2_dist clo wcom.wcompat2_mon dist
              (gf (gupaco2 gf (rclo2 clo) (q ∪₂ q))) q c d hcompose
          cases hdist' with
          | inl hgf =>
              apply Or.inr
              apply cih
              refine rclo2_mon (clo := clo) _ _ _ _ hgf ?_
              intro e f hstep
              exact gf_mon e f (gupaco2 gf (rclo2 clo) (q ∪₂ q)) q hstep
                (fun m n hgup =>
                  gpaco2_gupaco gf clo gf_mon base base m n
                    (gpaco2_gen_rclo gf clo gf_mon q q m n
                      (gupaco2_mon hgup (by
                        intro p s hp
                        cases hp with
                        | inl hq => exact hq
                        | inr hq => exact hq))))
          | inr hq =>
              have rel :
                  rclo2 clo
                    (rclo2 clo (gf (gupaco2 gf clo (base ∪₂ base)) ∪₂ base)) c d := by
                refine rclo2_mon (clo := clo) _ _ _ _ hq ?_
                intro e f hqe
                exact gpaco2_unfold gf clo gf_mon base base e f hqe
              have rel' :
                  rclo2 clo (gf (gupaco2 gf clo (base ∪₂ base)) ∪₂ base) c d :=
                rclo2_rclo clo (gf (gupaco2 gf clo (base ∪₂ base)) ∪₂ base) c d rel
              have hdist'' :=
                rclo2_dist clo wcom.wcompat2_mon dist
                  (gf (gupaco2 gf clo (base ∪₂ base))) base c d rel'
              cases hdist'' with
              | inr hR =>
                  exact Or.inr (inc c d hR)
              | inl hgf =>
                  apply Or.inr
                  apply cih
                  refine rclo2_mon (clo := clo) _ _ _ _ hgf ?_
                  intro e f hstep
                  exact gf_mon e f (gupaco2 gf clo (base ∪₂ base)) q hstep
                    (fun m n hgup =>
                      gupaco2_mon hgup (by
                        intro p s hp
                        cases hp with
                        | inl hb => exact hb
                        | inr hb => exact hb)))) x y hleft

theorem gpaco2_dist_reverse {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r rg : Rel2 β) :
    (paco2 gf (rclo2 clo (rg ∪₂ r)) ∪₂ rclo2 clo r) <2= gpaco2 gf clo r rg := by
  intro x y h
  cases h with
  | inr hr =>
      exact gpaco2_rclo gf clo r rg x y hr
  | inl hp =>
      apply gpaco2.intro
      apply rclo2.base
      apply Or.inl
      let F : Rel2 β → Rel2 β := fun q => gf (rclo2 clo q)
      exact paco2_acc F (paco2 gf (rclo2 clo (rg ∪₂ r))) (rg ∪₂ r) (by
        intro rr inc cih a b hp'
        apply paco2_fold
        have hunf : gf (upaco2 gf (rclo2 clo (rg ∪₂ r))) a b :=
          paco2_unfold gf gf_mon (rclo2 clo (rg ∪₂ r)) a b hp'
        exact gf_mon a b (upaco2 gf (rclo2 clo (rg ∪₂ r))) (rclo2 clo (upaco2 F rr))
          hunf (by
            intro c d hup
            cases hup with
            | inl hpaco =>
                exact rclo2.base (Or.inr (cih c d hpaco))
            | inr hclo =>
                refine rclo2_mon (clo := clo) _ _ _ _ hclo ?_
                intro e f hbase
                exact Or.inr (inc e f hbase))) x y hp

inductive cpn2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (r : Rel2 β) : Rel2 β where
  | intro {x : α} {y : β x} (clo : Rel2 β → Rel2 β)
      (com : compatible2 gf clo) (h : clo r x y) : cpn2 gf r x y

theorem cpn2_mon {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) : Monotone2 (cpn2 gf) := by
  intro x y r r' h le
  cases h with
  | intro clo com hclo =>
      exact cpn2.intro clo com (com.compat2_mon x y r r' hclo le)

theorem cpn2_greatest {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (com : compatible2 gf clo) :
    LeTrans2 clo (cpn2 gf) := by
  intro r x y h
  exact cpn2.intro clo com h

theorem cpn2_compat {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) :
    compatible2 gf (cpn2 gf) := by
  constructor
  · exact cpn2_mon gf
  · intro r x y h
    cases h with
    | intro clo com hclo =>
        exact gf_mon x y (clo r) (cpn2 gf r) (com.compat2_compat r x y hclo)
          (fun a b hc => cpn2.intro clo com hc)

theorem cpn2_wcompat {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) :
    wcompatible2 gf (cpn2 gf) := by
  exact compat2_wcompat gf (cpn2 gf) gf_mon (cpn2_compat gf gf_mon)

theorem cpn2_gupaco {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) :
    LeTrans2 (gupaco2 gf (cpn2 gf)) (cpn2 gf) := by
  exact cpn2_greatest gf (gupaco2 gf (cpn2 gf))
    (wcompat2_compat gf (cpn2 gf) gf_mon (cpn2_wcompat gf gf_mon))

theorem cpn2_cpn {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r : Rel2 β) :
    cpn2 gf (cpn2 gf r) <2= cpn2 gf r := by
  intro x y h
  have hcpn : cpn2 gf (gpaco2 gf (cpn2 gf) r r) x y :=
    cpn2_mon gf x y (cpn2 gf r) (gpaco2 gf (cpn2 gf) r r) h
      (fun a b hc => gpaco2_clo gf (cpn2 gf) r r a b hc)
  have hgup :
      gupaco2 gf (cpn2 gf) (gpaco2 gf (cpn2 gf) r r) x y :=
    gpaco2_clo gf (cpn2 gf) (gpaco2 gf (cpn2 gf) r r)
      (gpaco2 gf (cpn2 gf) r r) x y hcpn
  exact cpn2_gupaco gf gf_mon r x y
    (gpaco2_gupaco gf (cpn2 gf) gf_mon r r x y hgup)

theorem cpn2_base {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r : Rel2 β) :
    r <2= cpn2 gf r := by
  intro x y h
  exact cpn2_gupaco gf gf_mon r x y (gpaco2_base gf (cpn2 gf) r r x y h)

theorem cpn2_clo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r : Rel2 β)
    (le : LeTrans2 clo (cpn2 gf)) :
    clo (cpn2 gf r) <2= cpn2 gf r := by
  intro x y h
  exact cpn2_cpn gf gf_mon r x y (le (cpn2 gf r) x y h)

theorem cpn2_step {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf) (r : Rel2 β) :
    gf (cpn2 gf r) <2= cpn2 gf r := by
  intro x y h
  exact cpn2_gupaco gf gf_mon r x y
    (gpaco2_step gf (cpn2 gf) gf_mon r r x y
      (gf_mon x y (cpn2 gf r) (gpaco2 gf (cpn2 gf) r r) h
        (fun a b hc => gpaco2_clo gf (cpn2 gf) r r a b hc)))

theorem cpn2_uclo {α : Sort u} {β : α → Sort v}
    (gf uclo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (mon : Monotone2 uclo)
    (wcom : ∀ r, uclo (gf r) <2= gf (gupaco2 gf (UnionTrans2 uclo (cpn2 gf)) r)) :
    LeTrans2 uclo (gupaco2 gf (cpn2 gf)) := by
  intro r x y h
  have wunion : wcompatible2 gf (UnionTrans2 uclo (cpn2 gf)) := by
    constructor
    · exact monotone2_union uclo (cpn2 gf) mon (cpn2_mon gf)
    · intro q a b hq
      cases hq with
      | inl hu =>
          exact wcom q a b hu
      | inr hc =>
          exact gf_mon a b (cpn2 gf q) (gupaco2 gf (UnionTrans2 uclo (cpn2 gf)) q)
            ((cpn2_compat gf gf_mon).compat2_compat q a b hc)
            (fun c d hcp => gpaco2_clo gf (UnionTrans2 uclo (cpn2 gf)) q q c d (Or.inr hcp))
  have com : compatible2 gf (gupaco2 gf (UnionTrans2 uclo (cpn2 gf))) :=
    wcompat2_compat gf (UnionTrans2 uclo (cpn2 gf)) gf_mon wunion
  have hgup : gupaco2 gf (UnionTrans2 uclo (cpn2 gf)) r x y :=
    gpaco2_clo gf (UnionTrans2 uclo (cpn2 gf)) r r x y (Or.inl h)
  exact gpaco2_clo gf (cpn2 gf) r r x y (cpn2.intro _ com hgup)

structure wrespectful2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop where
  wrespect2_mon : Monotone2 clo
  wrespect2_respect :
    ∀ l r, l <2= r → l <2= gf r → clo l <2= gf (rclo2 clo r)

structure prespectful2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop where
  prespect2_mon : Monotone2 clo
  prespect2_respect :
    ∀ l r, l <2= r → l <2= gf r → clo l <2= paco2 gf (r ∪₂ clo r)

structure grespectful2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop where
  grespect2_mon : Monotone2 clo
  grespect2_respect :
    ∀ l r, l <2= r → l <2= gf r →
      clo l <2= rclo2 (cpn2 gf)
        (gf (rclo2 (UnionTrans2 clo (gupaco2 gf (cpn2 gf))) r))

def gf'2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) : Rel2 β → Rel2 β :=
  fun r => r ∩₂ gf r

def compatible'2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (clo : Rel2 β → Rel2 β) : Prop :=
  compatible2 (gf'2 gf) clo

theorem wrespect2_compatible' {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : wrespectful2 gf clo) :
    compatible'2 gf (rclo2 clo) := by
  constructor
  · exact rclo2_mon clo
  · intro r x y h
    constructor
    · exact rclo2_mon (clo := clo) _ _ _ _ h (fun a b hp => hp.1)
    · induction h with
      | base hbase =>
          exact gf_mon _ _ r (rclo2 clo r) hbase.2
            (fun a b hr => rclo2.base hr)
      | clo' le hclo ih =>
          have hgf :=
            res.wrespect2_respect _ (rclo2 clo r)
              (by
                intro a b ha
                exact rclo2_mon (clo := clo) _ _ _ _ (le a b ha)
                  (fun c d hp => hp.1))
              (fun a b ha => ih a b ha) _ _ hclo
          exact gf_mon _ _ (rclo2 clo (rclo2 clo r)) (rclo2 clo r) hgf
            (fun a b hc => rclo2_rclo clo r a b hc)

theorem prespect2_compatible' {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : prespectful2 gf clo) :
  compatible'2 gf (fun r => upaco2 gf (r ∪₂ clo r)) := by
  constructor
  · intro x y r r' h le
    exact upaco2_mon gf x y (r ∪₂ clo r) (r' ∪₂ clo r') h (by
      intro a b hbase
      cases hbase with
      | inl hr => exact Or.inl (le a b hr)
      | inr hc => exact Or.inr (res.prespect2_mon a b r r' hc le))
  · intro r x y h
    have base_le : (gf'2 gf r ∪₂ clo (gf'2 gf r)) <2= (r ∪₂ clo r) := by
      intro a b hbase
      cases hbase with
      | inl hg => exact Or.inl hg.1
      | inr hc =>
          exact Or.inr
            (res.prespect2_mon a b (gf'2 gf r) r hc (fun c d hg => hg.1))
    constructor
    · cases h with
      | inl hp => exact Or.inl (paco2_mon gf x y _ _ hp base_le)
      | inr hbase => exact Or.inr (base_le x y hbase)
    · cases h with
      | inl hp =>
          exact paco2_unfold gf gf_mon (r ∪₂ clo r) x y
            (paco2_mon gf x y _ _ hp base_le)
      | inr hbase =>
          cases hbase with
          | inl hg =>
              exact gf_mon x y r (upaco2 gf (r ∪₂ clo r)) hg.2
                (fun a b hr => Or.inr (Or.inl hr))
          | inr hclo =>
              have hp : paco2 gf (r ∪₂ clo r) x y :=
                res.prespect2_respect (gf'2 gf r) r
                  (fun a b hg => hg.1) (fun a b hg => hg.2) x y hclo
              exact paco2_unfold gf gf_mon (r ∪₂ clo r) x y hp

theorem grespect2_compatible' {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : grespectful2 gf clo) :
  compatible'2 gf (rclo2 (UnionTrans2 clo (cpn2 gf))) := by
  apply wrespect2_compatible' gf (UnionTrans2 clo (cpn2 gf)) gf_mon
  constructor
  · intro x y r r' h le
    cases h with
    | inl hc => exact Or.inl (res.grespect2_mon x y r r' hc le)
    | inr hp => exact Or.inr (cpn2_mon gf x y r r' hp le)
  · intro l r le gf_le x y h
    cases h with
    | inl hclo =>
        have hres :=
          res.grespect2_respect l r le gf_le x y hclo
        have compat_cpn : compatible2 gf (rclo2 (cpn2 gf)) :=
          rclo2_compat gf (cpn2 gf) gf_mon (cpn2_compat gf gf_mon)
        have hcompat :
            gf (rclo2 (cpn2 gf)
              (rclo2 (UnionTrans2 clo (gupaco2 gf (cpn2 gf))) r)) x y :=
          compat_cpn.compat2_compat
            (rclo2 (UnionTrans2 clo (gupaco2 gf (cpn2 gf))) r) x y hres
        exact gf_mon x y
          (rclo2 (cpn2 gf) (rclo2 (UnionTrans2 clo (gupaco2 gf (cpn2 gf))) r))
          (rclo2 (UnionTrans2 clo (cpn2 gf)) r) hcompat
          (fun a b hz =>
            rclo2_clo (UnionTrans2 clo (cpn2 gf)) r a b
              (Or.inr
                (cpn2.intro (rclo2 (cpn2 gf)) compat_cpn
                  (rclo2_mon (clo := cpn2 gf) _ _ _ _ hz
                    (fun c d hinner =>
                      rclo2_mon_gen hinner
                        (fun q e f hu =>
                          match hu with
                          | Or.inl hc => Or.inl hc
                          | Or.inr hg => Or.inr (cpn2_gupaco gf gf_mon q e f hg))
                        (fun e f hr => hr))))))
    | inr hcpn =>
        have compat_cpn : compatible2 gf (rclo2 (cpn2 gf)) :=
          rclo2_compat gf (cpn2 gf) gf_mon (cpn2_compat gf gf_mon)
        have hcpn_gf : cpn2 gf (gf r) x y :=
          cpn2_mon gf x y l (gf r) hcpn gf_le
        have hcompat : gf (rclo2 (cpn2 gf) r) x y :=
          compat_cpn.compat2_compat r x y
            (rclo2_clo_base (cpn2 gf) (gf r) x y hcpn_gf)
        exact gf_mon x y (rclo2 (cpn2 gf) r) (rclo2 (UnionTrans2 clo (cpn2 gf)) r)
          hcompat
          (fun a b hz =>
            rclo2_mon_gen hz
              (fun q c d hc => Or.inr hc)
              (fun c d hr => hr))

theorem compat2_compatible' {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (com : compatible2 gf clo) :
    compatible'2 gf clo := by
  constructor
  · exact com.compat2_mon
  · intro r x y h
    constructor
    · exact com.compat2_mon x y (gf'2 gf r) r h (fun a b hp => hp.1)
    · exact com.compat2_compat r x y
        (com.compat2_mon x y (gf'2 gf r) (gf r) h (fun a b hp => hp.2))

theorem compatible'2_companion {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : compatible'2 gf clo) :
    LeTrans2 clo (cpn2 gf) := by
  have gf'_mon : Monotone2 (gf'2 gf) := by
    intro x y r r' h le
    exact ⟨le x y h.1, gf_mon x y r r' h.2 le⟩
  have clo_le_cpn' : LeTrans2 clo (cpn2 (gf'2 gf)) :=
    cpn2_greatest (gf'2 gf) clo res
  have cpn'_compat_gf : compatible2 gf (cpn2 (gf'2 gf)) := by
    constructor
    · exact cpn2_mon (gf'2 gf)
    · intro r x y h
      have lift :
          cpn2 (gf'2 gf) (gf r) <2= cpn2 (gf'2 gf) (gf'2 gf (cpn2 gf r)) := by
        intro a b hc
        exact cpn2_mon (gf'2 gf) a b (gf r) (gf'2 gf (cpn2 gf r)) hc
          (fun c d hgf =>
            let hgf_cpn : gf (cpn2 gf r) c d :=
              gf_mon c d r (cpn2 gf r) hgf
                (fun e f hr => cpn2_base gf gf_mon r e f hr)
            ⟨cpn2_step gf gf_mon r c d hgf_cpn, hgf_cpn⟩)
      have h' : cpn2 (gf'2 gf) (gf'2 gf (cpn2 gf r)) x y :=
        lift x y h
      have hcompat :
          gf'2 gf (cpn2 (gf'2 gf) (cpn2 gf r)) x y :=
        (cpn2_compat (gf'2 gf) gf'_mon).compat2_compat (cpn2 gf r) x y h'
      exact gf_mon x y (cpn2 (gf'2 gf) (cpn2 gf r)) (cpn2 (gf'2 gf) r)
        hcompat.2
        (fun a b hc =>
          cpn2_cpn (gf'2 gf) gf'_mon r a b
            (cpn2_mon (gf'2 gf) a b (cpn2 gf r) (cpn2 (gf'2 gf) r) hc
              (fun c d hcpn =>
                cpn2.intro (cpn2 gf)
                  (compat2_compatible' gf (cpn2 gf) (cpn2_compat gf gf_mon)) hcpn)))
  intro r x y h
  exact cpn2.intro (cpn2 (gf'2 gf)) cpn'_compat_gf (clo_le_cpn' r x y h)

theorem wrespect2_companion {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : wrespectful2 gf clo) :
    LeTrans2 clo (cpn2 gf) := by
  intro r x y h
  exact compatible'2_companion gf (rclo2 clo) gf_mon
    (wrespect2_compatible' gf clo gf_mon res) r x y
    (rclo2_clo_base clo r x y h)

theorem prespect2_companion {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : prespectful2 gf clo) :
    LeTrans2 clo (cpn2 gf) := by
  intro r x y h
  exact compatible'2_companion gf (fun q => upaco2 gf (q ∪₂ clo q)) gf_mon
    (prespect2_compatible' gf clo gf_mon res) r x y (Or.inr (Or.inr h))

theorem grespect2_companion {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : grespectful2 gf clo) :
    LeTrans2 clo (cpn2 gf) := by
  intro r x y h
  exact compatible'2_companion gf (rclo2 (UnionTrans2 clo (cpn2 gf))) gf_mon
    (grespect2_compatible' gf clo gf_mon res) r x y
    (rclo2_clo_base (UnionTrans2 clo (cpn2 gf)) r x y (Or.inl h))

theorem wrespect2_uclo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : wrespectful2 gf clo) :
    LeTrans2 clo (gupaco2 gf (cpn2 gf)) := by
  intro r x y h
  exact gpaco2_clo gf (cpn2 gf) r r x y
    (wrespect2_companion gf clo gf_mon res r x y h)

theorem prespect2_uclo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : prespectful2 gf clo) :
    LeTrans2 clo (gupaco2 gf (cpn2 gf)) := by
  intro r x y h
  exact gpaco2_clo gf (cpn2 gf) r r x y
    (prespect2_companion gf clo gf_mon res r x y h)

theorem grespect2_uclo {α : Sort u} {β : α → Sort v}
    (gf clo : Rel2 β → Rel2 β) (gf_mon : Monotone2 gf)
    (res : grespectful2 gf clo) :
    LeTrans2 clo (gupaco2 gf (cpn2 gf)) := by
  intro r x y h
  exact gpaco2_clo gf (cpn2 gf) r r x y
    (grespect2_companion gf clo gf_mon res r x y h)

end Paco
