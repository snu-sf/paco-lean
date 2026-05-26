module

public import Paco.paco

@[expose] public section

universe u v

namespace Paco

def paco2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (r : Rel2 β) : Rel2 β :=
  curry2 (paco (fun r₀ => uncurry2 (gf (curry2 r₀))) (uncurry2 r))

def upaco2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (r : Rel2 β) : Rel2 β :=
  paco2 gf r ∪₂ r

abbrev monotone2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) : Prop :=
  Monotone2 gf

abbrev _monotone2 {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) : Prop :=
  Monotone2' gf

theorem monotone2_map {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (mon : Monotone2 gf) :
    Monotone2' gf :=
  (monotone2_eq gf).mp mon

theorem monotone2_uncurry_map {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) (mon : Monotone2' gf) :
    Monotone1' (fun r₀ => uncurry2 (gf (curry2 r₀))) := by
  intro r r' le x h
  exact mon (curry2 r) (curry2 r') (curry_map2 le) x.x0 x.x1 h

theorem paco2_mon_gen {α : Sort u} {β : α → Sort v}
    {gf gf' : Rel2 β → Rel2 β} {r r' : Rel2 β} {x : α} {y : β x}
    (h : paco2 gf r x y) (legf : ∀ r, gf r <2= gf' r) (ler : r <2= r') :
    paco2 gf' r' x y := by
  exact paco_mon_gen h (fun r₀ s hs => legf (curry2 r₀) s.x0 s.x1 hs)
    (uncurry_map2 ler)

theorem paco2_mon_bot {α : Sort u} {β : α → Sort v}
    {gf gf' : Rel2 β → Rel2 β} {r' : Rel2 β} {x : α} {y : β x}
    (h : paco2 gf Bot2 x y) (legf : ∀ r, gf r <2= gf' r) :
    paco2 gf' r' x y := by
  exact paco2_mon_gen h legf (fun _ _ hbot => False.elim hbot)

theorem upaco2_mon_gen {α : Sort u} {β : α → Sort v}
    {gf gf' : Rel2 β → Rel2 β} {r r' : Rel2 β} {x : α} {y : β x}
    (h : upaco2 gf r x y) (legf : ∀ r, gf r <2= gf' r) (ler : r <2= r') :
    upaco2 gf' r' x y := by
  cases h with
  | inl hp => exact Or.inl (paco2_mon_gen hp legf ler)
  | inr hr => exact Or.inr (ler x y hr)

theorem upaco2_mon_bot {α : Sort u} {β : α → Sort v}
    {gf gf' : Rel2 β → Rel2 β} {r' : Rel2 β} {x : α} {y : β x}
    (h : upaco2 gf Bot2 x y) (legf : ∀ r, gf r <2= gf' r) :
    upaco2 gf' r' x y := by
  exact upaco2_mon_gen h legf (fun _ _ hbot => False.elim hbot)

theorem _paco2_mon_gen {α : Sort u} {β : α → Sort v}
    {gf gf' : Rel2 β → Rel2 β} {r r' : Rel2 β}
    (legf : ∀ r, gf r <2= gf' r) (ler : r <2= r') :
    paco2 gf r <2== paco2 gf' r' := by
  intro x y h
  exact paco2_mon_gen h legf ler

theorem paco2_mon' {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    Monotone2' (paco2 gf) := by
  intro r r' le x y h
  exact paco2_mon_gen h (fun _ _ _ h => h) le

theorem _paco2_mon {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    _monotone2 (paco2 gf) :=
  paco2_mon' gf

theorem paco2_mon {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    Monotone2 (paco2 gf) :=
  (monotone2_eq (paco2 gf)).mpr (paco2_mon' gf)

theorem upaco2_mon {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    Monotone2 (upaco2 gf) := by
  intro x y r r' h le
  cases h with
  | inl hp => exact Or.inl (paco2_mon gf x y r r' hp le)
  | inr hr => exact Or.inr (le x y hr)

theorem paco2_acc {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ l r, (∀ rr, r <2== rr → l <2== rr → l <2== paco2 gf rr) →
      l <2== paco2 gf r := by
  intro l r obg x y h
  exact paco_acc (fun r₀ => uncurry2 (gf (curry2 r₀))) (uncurry2 l) (uncurry2 r)
    (by
      intro rr inc cih s hs
      exact obg (curry2 rr)
        (by intro a b hab; exact inc ⟨a, b⟩ hab)
        (by intro a b hab; exact cih ⟨a, b⟩ hab)
        s.x0 s.x1 hs)
    ⟨x, y⟩ h

theorem _paco2_acc {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ l r, (∀ rr, r <2== rr → l <2== rr → l <2== paco2 gf rr) →
      l <2== paco2 gf r :=
  paco2_acc gf

theorem paco2_mult_strong {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ r, paco2 gf (upaco2 gf r) <2= paco2 gf r := by
  intro r x y h
  exact paco_mult_strong (fun r₀ => uncurry2 (gf (curry2 r₀))) (uncurry2 r) ⟨x, y⟩ h

theorem _paco2_mult_strong {α : Sort u} {β : α → Sort v}
    (gf : Rel2 β → Rel2 β) :
    ∀ r, paco2 gf (upaco2 gf r) <2= paco2 gf r :=
  paco2_mult_strong gf

theorem paco2_mult {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ r, paco2 gf (paco2 gf r) <2= paco2 gf r := by
  intro r x y h
  exact paco2_mult_strong gf r x y (paco2_mon gf x y (paco2 gf r) (upaco2 gf r) h
    (by intro a b hab; exact Or.inl hab))

theorem paco2_fold {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ r, gf (upaco2 gf r) <2= paco2 gf r := by
  intro r x y h
  exact paco_fold (fun r₀ => uncurry2 (gf (curry2 r₀))) (uncurry2 r) ⟨x, y⟩ h

theorem _paco2_fold {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ r, gf (upaco2 gf r) <2= paco2 gf r :=
  paco2_fold gf

theorem paco2_unfold {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β)
    (mon : Monotone2 gf) :
    ∀ r, paco2 gf r <2= gf (upaco2 gf r) := by
  intro r x y h
  exact paco_unfold (fun r₀ => uncurry2 (gf (curry2 r₀)))
    ((monotone1_eq _).mpr (monotone2_uncurry_map gf ((monotone2_eq gf).mp mon)))
    (uncurry2 r) ⟨x, y⟩ h

theorem _paco2_unfold {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β)
    (mon : _monotone2 gf) :
    ∀ r, paco2 gf r <2= gf (upaco2 gf r) :=
  paco2_unfold gf ((monotone2_eq gf).mpr mon)

theorem paco2_fold' {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    ∀ r, gf (upaco2 gf r) <2== paco2 gf r :=
  paco2_fold gf

theorem paco2_unfold' {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β)
    (mon : Monotone2' gf) :
    ∀ r, paco2 gf r <2== gf (upaco2 gf r) :=
  paco2_unfold gf ((monotone2_eq gf).mpr mon)

end Paco
