module

public import Paco.paconotation

@[expose] public section

universe u

namespace Paco

inductive Gf {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) (x : α) : Prop where
  | pfold (pco : Rel1 α) (le : pco <1= r) (sim : gf pco x)

def paco {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) : Rel1 α :=
  fun x => ∃ pf, pf <1= Gf gf (pf ∪₁ r) ∧ pf x

def upaco {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) : Rel1 α :=
  paco gf r ∪₁ r

theorem gf_mon {α : Sort u} {gf gf' : Rel1 α → Rel1 α} {r r' : Rel1 α} {x : α}
    (h : Gf gf r x) (legf : ∀ r, gf r <1= gf' r) (ler : r <1= r') :
    Gf gf' r' x := by
  cases h with
  | pfold pco le sim =>
      exact Gf.pfold pco (fun y hy => ler y (le y hy)) (legf pco x sim)

theorem paco_observe {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ {r : Rel1 α} {x : α}, paco gf r x → Gf gf (paco gf r ∪₁ r) x := by
  intro r x h
  rcases h with ⟨pf, hpf, hpx⟩
  exact gf_mon (hpf x hpx) (fun _ _ h => h) (by
    intro y hy
    cases hy with
    | inl h =>
        exact Or.inl ⟨pf, hpf, h⟩
    | inr h => exact Or.inr h)

theorem paco_go {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ {r : Rel1 α} {x : α}, Gf gf (paco gf r ∪₁ r) x → paco gf r x := by
  intro r x h
  refine ⟨Gf gf (paco gf r ∪₁ r), ?_, h⟩
  intro y hy
  exact gf_mon hy (fun _ _ h => h) (by
    intro z hz
    cases hz with
    | inl hp => exact Or.inl (paco_observe gf hp)
    | inr hr => exact Or.inr hr)

theorem paco_mon_gen {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r r' : Rel1 α} {x : α} (h : paco gf r x)
    (legf : ∀ r, gf r <1= gf' r) (ler : r <1= r') :
    paco gf' r' x := by
  rcases h with ⟨pf, hpf, hpx⟩
  refine ⟨pf, ?_, hpx⟩
  intro y hy
  exact gf_mon (hpf y hy) legf (by
    intro z hz
    cases hz with
    | inl hp => exact Or.inl hp
    | inr hr => exact Or.inr (ler z hr))

theorem paco_cofix {α : Sort u} {gf : Rel1 α → Rel1 α} {r l : Rel1 α}
    (le : l <1= Gf gf (l ∪₁ r)) : l <1= paco gf r := by
  intro x hx
  exact ⟨l, le, hx⟩

theorem paco_mon {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1 (paco gf) := by
  intro x r r' h le
  exact paco_mon_gen h (fun _ _ h => h) le

theorem paco_mult_strong {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, paco gf (upaco gf r) <1= paco gf r := by
  intro r x h
  apply paco_cofix (gf := gf) (r := r) (l := paco gf r ∪₁ paco gf (paco gf r ∪₁ r))
  · intro y hy
    cases hy with
    | inl hp =>
        exact gf_mon (paco_observe gf hp) (fun _ _ h => h) (by
          intro z hz
          cases hz with
          | inl hpz => exact Or.inl (Or.inl hpz)
          | inr hrz => exact Or.inr hrz)
    | inr hp =>
        exact gf_mon (paco_observe gf hp) (fun _ _ h => h) (by
          intro z hz
          cases hz with
          | inl hpz => exact Or.inl (Or.inr hpz)
          | inr hz' =>
              cases hz' with
              | inl hpz => exact Or.inl (Or.inl hpz)
              | inr hrz => exact Or.inr hrz)
  · exact Or.inr h

theorem paco_mult {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, paco gf (paco gf r) <1= paco gf r := by
  intro r x h
  exact paco_mult_strong gf r x (paco_mon gf x (paco gf r) (upaco gf r) h (by
    intro y hy
    exact Or.inl hy))

theorem paco_acc {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ l r, (∀ rr, r <1= rr → l <1= rr → l <1= paco gf rr) → l <1= paco gf r := by
  intro l r obg x hx
  have sim : l <1= paco gf (l ∪₁ r) :=
    obg (l ∪₁ r) (fun y hy => Or.inr hy) (fun y hy => Or.inl hy)
  have inner : paco gf (upaco gf r) x := by
    apply paco_cofix (gf := gf) (r := upaco gf r) (l := paco gf (l ∪₁ r))
    · intro y hy
      exact gf_mon (paco_observe gf hy) (fun _ _ h => h) (by
        intro z hz
        cases hz with
        | inl hp => exact Or.inl hp
        | inr hz' =>
            cases hz' with
            | inl hl => exact Or.inl (sim z hl)
            | inr hr => exact Or.inr (Or.inr hr))
    · exact sim x hx
  apply paco_mult_strong gf r
  exact inner

theorem paco_fold {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, gf (upaco gf r) <1= paco gf r := by
  intro r x h
  exact paco_go gf (Gf.pfold (upaco gf r) (fun y hy => hy) h)

theorem paco_unfold {α : Sort u} (gf : Rel1 α → Rel1 α)
    (mon : Monotone1 gf) :
    ∀ r, paco gf r <1= gf (upaco gf r) := by
  intro r x h
  cases paco_observe gf h with
  | pfold pco le sim =>
      exact mon x pco (upaco gf r) sim le

theorem paco_mon' {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1' (paco gf) :=
  (monotone1_eq (paco gf)).mp (paco_mon gf)

theorem paco_fold' {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, gf (upaco gf r) <1== paco gf r :=
  paco_fold gf

theorem paco_unfold' {α : Sort u} (gf : Rel1 α → Rel1 α)
    (mon : Monotone1' gf) :
    ∀ r, paco gf r <1== gf (upaco gf r) :=
  paco_unfold gf ((monotone1_eq gf).mpr mon)

end Paco
