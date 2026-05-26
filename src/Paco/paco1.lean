module

public import Paco.paco

@[expose] public section

universe u

namespace Paco

abbrev paco1 {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) : Rel1 α :=
  paco gf r

abbrev upaco1 {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) : Rel1 α :=
  upaco gf r

abbrev monotone1 {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop := Monotone1 gf
abbrev _monotone1 {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop := Monotone1' gf

theorem monotone1_map {α : Sort u} (gf : Rel1 α → Rel1 α)
    (mon : Monotone1 gf) : Monotone1' gf :=
  (monotone1_eq gf).mp mon

theorem _paco1_mon_gen {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r r' : Rel1 α} (legf : ∀ r, gf r <1= gf' r) (ler : r <1= r') :
    paco1 gf r <1== paco1 gf' r' := by
  intro x h
  exact paco_mon_gen h legf ler

theorem paco1_mon_gen {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r r' : Rel1 α} {x : α} (h : paco1 gf r x)
    (legf : ∀ r, gf r <1= gf' r) (ler : r <1= r') :
    paco1 gf' r' x :=
  _paco1_mon_gen legf ler x h

theorem paco1_mon_bot {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r' : Rel1 α} {x : α} (h : paco1 gf Bot1 x)
    (legf : ∀ r, gf r <1= gf' r) :
    paco1 gf' r' x := by
  exact paco1_mon_gen h legf (fun _ hbot => False.elim hbot)

theorem upaco1_mon_gen {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r r' : Rel1 α} {x : α} (h : upaco1 gf r x)
    (legf : ∀ r, gf r <1= gf' r) (ler : r <1= r') :
    upaco1 gf' r' x := by
  cases h with
  | inl hp => exact Or.inl (paco1_mon_gen hp legf ler)
  | inr hr => exact Or.inr (ler x hr)

theorem upaco1_mon_bot {α : Sort u} {gf gf' : Rel1 α → Rel1 α}
    {r' : Rel1 α} {x : α} (h : upaco1 gf Bot1 x)
    (legf : ∀ r, gf r <1= gf' r) :
    upaco1 gf' r' x := by
  exact upaco1_mon_gen h legf (fun _ hbot => False.elim hbot)

theorem paco1_mon' {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1' (paco1 gf) :=
  paco_mon' gf

theorem _paco1_mon {α : Sort u} (gf : Rel1 α → Rel1 α) :
    _monotone1 (paco1 gf) :=
  paco1_mon' gf

theorem paco1_mon {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1 (paco1 gf) :=
  paco_mon gf

theorem upaco1_mon {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1 (upaco1 gf) := by
  intro x r r' h le
  cases h with
  | inl hp => exact Or.inl (paco1_mon gf x r r' hp le)
  | inr hr => exact Or.inr (le x hr)

theorem paco1_acc {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ l r, (∀ rr, r <1== rr → l <1== rr → l <1== paco1 gf rr) →
      l <1== paco1 gf r :=
  paco_acc gf

theorem _paco1_acc {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ l r, (∀ rr, r <1== rr → l <1== rr → l <1== paco1 gf rr) →
      l <1== paco1 gf r :=
  paco1_acc gf

theorem paco1_mult_strong {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, paco1 gf (upaco1 gf r) <1= paco1 gf r :=
  paco_mult_strong gf

theorem _paco1_mult_strong {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, paco1 gf (upaco1 gf r) <1= paco1 gf r :=
  paco1_mult_strong gf

theorem paco1_mult {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, paco1 gf (paco1 gf r) <1= paco1 gf r :=
  paco_mult gf

theorem paco1_fold {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, gf (upaco1 gf r) <1= paco1 gf r :=
  paco_fold gf

theorem _paco1_fold {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, gf (upaco1 gf r) <1= paco1 gf r :=
  paco1_fold gf

theorem paco1_unfold {α : Sort u} (gf : Rel1 α → Rel1 α) (mon : Monotone1 gf) :
    ∀ r, paco1 gf r <1= gf (upaco1 gf r) :=
  paco_unfold gf mon

theorem _paco1_unfold {α : Sort u} (gf : Rel1 α → Rel1 α) (mon : _monotone1 gf) :
    ∀ r, paco1 gf r <1= gf (upaco1 gf r) :=
  paco1_unfold gf ((monotone1_eq gf).mpr mon)

theorem paco1_fold' {α : Sort u} (gf : Rel1 α → Rel1 α) :
    ∀ r, gf (upaco1 gf r) <1== paco1 gf r :=
  paco_fold' gf

theorem paco1_unfold' {α : Sort u} (gf : Rel1 α → Rel1 α) (mon : Monotone1' gf) :
    ∀ r, paco1 gf r <1== gf (upaco1 gf r) :=
  paco_unfold' gf mon

end Paco
