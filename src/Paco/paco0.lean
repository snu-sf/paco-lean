module

public import Paco.paco

@[expose] public section

namespace Paco

def paco0 (gf : Rel0 → Rel0) (r : Rel0) : Rel0 :=
  curry0 (paco (fun r₀ => uncurry0 (gf (curry0 r₀))) (uncurry0 r))

def upaco0 (gf : Rel0 → Rel0) (r : Rel0) : Rel0 :=
  paco0 gf r ∪₀ r

def Monotone0 (gf : Rel0 → Rel0) : Prop :=
  ∀ r r', gf r → r <0= r' → gf r'

def Monotone0' (gf : Rel0 → Rel0) : Prop :=
  ∀ r r', r <0= r' → gf r <0== gf r'

abbrev monotone0 (gf : Rel0 → Rel0) : Prop := Monotone0 gf
abbrev _monotone0 (gf : Rel0 → Rel0) : Prop := Monotone0' gf

theorem monotone0_eq (gf : Rel0 → Rel0) :
    Monotone0 gf ↔ Monotone0' gf := by
  constructor
  · intro h r r' hr hgf
    exact h r r' hgf hr
  · intro h r r' hgf hr
    exact h r r' hr hgf

theorem monotone0_map (gf : Rel0 → Rel0) (mon : Monotone0 gf) :
    Monotone0' gf :=
  (monotone0_eq gf).mp mon

theorem monotone0_uncurry_map (gf : Rel0 → Rel0) (mon : Monotone0' gf) :
    Monotone1' (fun r₀ => uncurry0 (gf (curry0 r₀))) := by
  intro r r' le x h
  exact mon (curry0 r) (curry0 r') (curry_map0 le) h

theorem monotone0_compose (gf gf' : Rel0 → Rel0)
    (hgf : Monotone0 gf) (hgf' : Monotone0 gf') :
    Monotone0 (fun r => gf (gf' r)) := by
  intro r r' h le
  exact hgf (gf' r) (gf' r') h (fun h' => hgf' r r' h' le)

theorem monotone0_union (gf gf' : Rel0 → Rel0)
    (hgf : Monotone0 gf) (hgf' : Monotone0 gf') :
    Monotone0 (fun r => gf r ∪₀ gf' r) := by
  intro r r' h le
  cases h with
  | inl h => exact Or.inl (hgf r r' h le)
  | inr h => exact Or.inr (hgf' r r' h le)

theorem _paco0_mon_gen {gf gf' : Rel0 → Rel0} {r r' : Rel0}
    (legf : ∀ r, gf r <0= gf' r) (ler : r <0= r') :
    paco0 gf r <0== paco0 gf' r' := by
  intro h
  exact paco_mon_gen h (fun r₀ _ hs => legf (curry0 r₀) hs) (uncurry_map0 ler)

theorem paco0_mon_gen {gf gf' : Rel0 → Rel0} {r r' : Rel0}
    (h : paco0 gf r) (legf : ∀ r, gf r <0= gf' r) (ler : r <0= r') :
    paco0 gf' r' :=
  _paco0_mon_gen legf ler h

theorem paco0_mon_bot {gf gf' : Rel0 → Rel0} {r' : Rel0}
    (h : paco0 gf Bot0) (legf : ∀ r, gf r <0= gf' r) :
    paco0 gf' r' := by
  exact paco0_mon_gen h legf (fun hbot => False.elim hbot)

theorem upaco0_mon_gen {gf gf' : Rel0 → Rel0} {r r' : Rel0}
    (h : upaco0 gf r) (legf : ∀ r, gf r <0= gf' r) (ler : r <0= r') :
    upaco0 gf' r' := by
  cases h with
  | inl hp => exact Or.inl (paco0_mon_gen hp legf ler)
  | inr hr => exact Or.inr (ler hr)

theorem upaco0_mon_bot {gf gf' : Rel0 → Rel0} {r' : Rel0}
    (h : upaco0 gf Bot0) (legf : ∀ r, gf r <0= gf' r) :
    upaco0 gf' r' := by
  exact upaco0_mon_gen h legf (fun hbot => False.elim hbot)

theorem paco0_mon' (gf : Rel0 → Rel0) :
    Monotone0' (paco0 gf) := by
  intro r r' le h
  exact paco0_mon_gen h (fun _ h => h) le

theorem _paco0_mon (gf : Rel0 → Rel0) :
    _monotone0 (paco0 gf) :=
  paco0_mon' gf

theorem paco0_mon (gf : Rel0 → Rel0) :
    Monotone0 (paco0 gf) :=
  (monotone0_eq (paco0 gf)).mpr (paco0_mon' gf)

theorem upaco0_mon (gf : Rel0 → Rel0) :
    Monotone0 (upaco0 gf) := by
  intro r r' h le
  cases h with
  | inl hp => exact Or.inl (paco0_mon gf r r' hp le)
  | inr hr => exact Or.inr (le hr)

theorem paco0_acc (gf : Rel0 → Rel0) :
    ∀ l r, (∀ rr, r <0== rr → l <0== rr → l <0== paco0 gf rr) →
      l <0== paco0 gf r := by
  intro l r obg h
  exact paco_acc (fun r₀ => uncurry0 (gf (curry0 r₀))) (uncurry0 l) (uncurry0 r)
    (by
      intro rr inc cih s hs
      exact obg (curry0 rr)
        (by intro hab; exact inc ⟨⟩ hab)
        (by intro hab; exact cih ⟨⟩ hab)
        hs)
    ⟨⟩ h

theorem _paco0_acc (gf : Rel0 → Rel0) :
    ∀ l r, (∀ rr, r <0== rr → l <0== rr → l <0== paco0 gf rr) →
      l <0== paco0 gf r :=
  paco0_acc gf

theorem paco0_mult_strong (gf : Rel0 → Rel0) :
    ∀ r, paco0 gf (upaco0 gf r) <0= paco0 gf r := by
  intro r h
  exact paco_mult_strong (fun r₀ => uncurry0 (gf (curry0 r₀))) (uncurry0 r) ⟨⟩ h

theorem _paco0_mult_strong (gf : Rel0 → Rel0) :
    ∀ r, paco0 gf (upaco0 gf r) <0= paco0 gf r :=
  paco0_mult_strong gf

theorem paco0_mult (gf : Rel0 → Rel0) :
    ∀ r, paco0 gf (paco0 gf r) <0= paco0 gf r := by
  intro r h
  exact paco0_mult_strong gf r (paco0_mon gf (paco0 gf r) (upaco0 gf r) h
    (fun hab => Or.inl hab))

theorem paco0_fold (gf : Rel0 → Rel0) :
    ∀ r, gf (upaco0 gf r) <0= paco0 gf r := by
  intro r h
  exact paco_fold (fun r₀ => uncurry0 (gf (curry0 r₀))) (uncurry0 r) ⟨⟩ h

theorem _paco0_fold (gf : Rel0 → Rel0) :
    ∀ r, gf (upaco0 gf r) <0= paco0 gf r :=
  paco0_fold gf

theorem paco0_unfold (gf : Rel0 → Rel0) (mon : Monotone0 gf) :
    ∀ r, paco0 gf r <0= gf (upaco0 gf r) := by
  intro r h
  exact paco_unfold (fun r₀ => uncurry0 (gf (curry0 r₀)))
    ((monotone1_eq _).mpr (monotone0_uncurry_map gf ((monotone0_eq gf).mp mon)))
    (uncurry0 r) ⟨⟩ h

theorem _paco0_unfold (gf : Rel0 → Rel0) (mon : _monotone0 gf) :
    ∀ r, paco0 gf r <0= gf (upaco0 gf r) :=
  paco0_unfold gf ((monotone0_eq gf).mpr mon)

theorem paco0_fold' (gf : Rel0 → Rel0) :
    ∀ r, gf (upaco0 gf r) <0== paco0 gf r :=
  paco0_fold gf

theorem paco0_unfold' (gf : Rel0 → Rel0) (mon : Monotone0' gf) :
    ∀ r, paco0 gf r <0== gf (upaco0 gf r) :=
  paco0_unfold gf ((monotone0_eq gf).mpr mon)

end Paco
