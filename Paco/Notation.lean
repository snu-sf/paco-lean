universe u v

namespace Paco

abbrev Rel0 := Prop
abbrev Rel1 (α : Sort u) := α → Prop
abbrev Rel2 {α : Sort u} (β : α → Sort v) := (x : α) → β x → Prop

def Bot0 : Rel0 := False
def Bot1 {α : Sort u} : Rel1 α := fun _ => False
def Bot2 {α : Sort u} {β : α → Sort v} : Rel2 β := fun _ _ => False

def Le0 (p q : Rel0) : Prop := p → q
def Le1 {α : Sort u} (p q : Rel1 α) : Prop := ∀ x, p x → q x
def Le2 {α : Sort u} {β : α → Sort v} (p q : Rel2 β) : Prop :=
  ∀ x y, p x y → q x y

def Eq1 {α : Sort u} (p q : Rel1 α) : Prop := Le1 p q
def Eq2 {α : Sort u} {β : α → Sort v} (p q : Rel2 β) : Prop := Le2 p q
def Le3 {α : Sort u} {β : α → Sort v} (p q : Rel2 β → Rel2 β) : Prop :=
  ∀ r, Le2 (p r) (q r)

def Union0 (p q : Rel0) : Rel0 := p ∨ q
def Union1 {α : Sort u} (p q : Rel1 α) : Rel1 α := fun x => p x ∨ q x
def Union2 {α : Sort u} {β : α → Sort v} (p q : Rel2 β) : Rel2 β :=
  fun x y => p x y ∨ q x y
def Union3 {α : Sort u} {β : α → Sort v}
    (p q : Rel2 β → Rel2 β) : Rel2 β → Rel2 β :=
  fun r => Union2 (p r) (q r)

def Inter0 (p q : Rel0) : Rel0 := p ∧ q
def Inter1 {α : Sort u} (p q : Rel1 α) : Rel1 α := fun x => p x ∧ q x
def Inter2 {α : Sort u} {β : α → Sort v} (p q : Rel2 β) : Rel2 β :=
  fun x y => p x y ∧ q x y

infix:50 " <0= " => Le0
infix:50 " <1= " => Le1
infix:50 " <2= " => Le2
infix:50 " <3= " => Le3
infix:50 " <0== " => Le0
infix:50 " <1== " => Eq1
infix:50 " <2== " => Eq2
infixl:55 " ∪₀ " => Union0
infixl:55 " ∪₁ " => Union1
infixl:55 " ∪₂ " => Union2
infixl:55 " ∪₃ " => Union3
infixl:60 " ∩₀ " => Inter0
infixl:60 " ∩₁ " => Inter1
infixl:60 " ∩₂ " => Inter2

theorem le0_refl (r : Rel0) : r <0== r := fun h => h
theorem le1_refl {α : Sort u} (r : Rel1 α) : r <1== r := fun _ h => h
theorem le2_refl {α : Sort u} {β : α → Sort v} (r : Rel2 β) : r <2== r :=
  fun _ _ h => h

theorem le0_trans {r₀ r₁ r₂ : Rel0} (h₀ : r₀ <0== r₁) (h₁ : r₁ <0== r₂) :
    r₀ <0== r₂ :=
  fun h => h₁ (h₀ h)

theorem le1_trans {α : Sort u} {r₀ r₁ r₂ : Rel1 α}
    (h₀ : r₀ <1== r₁) (h₁ : r₁ <1== r₂) : r₀ <1== r₂ :=
  fun x h => h₁ x (h₀ x h)

theorem le2_trans {α : Sort u} {β : α → Sort v} {r₀ r₁ r₂ : Rel2 β}
    (h₀ : r₀ <2== r₁) (h₁ : r₁ <2== r₂) : r₀ <2== r₂ :=
  fun x y h => h₁ x y (h₀ x y h)

def Monotone1 {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop :=
  ∀ x r r', gf r x → r <1= r' → gf r' x

def Monotone1' {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop :=
  ∀ r r', r <1= r' → gf r <1== gf r'

theorem monotone1_eq {α : Sort u} (gf : Rel1 α → Rel1 α) :
    Monotone1 gf ↔ Monotone1' gf := by
  constructor
  · intro h r r' hr x hx
    exact h x r r' hx hr
  · intro h x r r' hx hr
    exact h r r' hr x hx

def Monotone2 {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) : Prop :=
  ∀ x y r r', gf r x y → r <2= r' → gf r' x y

def Monotone2' {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) : Prop :=
  ∀ r r', r <2= r' → gf r <2== gf r'

theorem monotone2_eq {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :
    Monotone2 gf ↔ Monotone2' gf := by
  constructor
  · intro h r r' hr x y hx
    exact h x y r r' hx hr
  · intro h x y r r' hx hr
    exact h r r' hr x y hx

theorem monotone2_compose {α : Sort u} {β : α → Sort v}
    (gf gf' : Rel2 β → Rel2 β)
    (hgf : Monotone2 gf) (hgf' : Monotone2 gf') :
    Monotone2 (fun r => gf (gf' r)) := by
  intro x y r r' h le
  exact hgf x y (gf' r) (gf' r') h (fun a b h' => hgf' a b r r' h' le)

theorem monotone2_union {α : Sort u} {β : α → Sort v}
    (gf gf' : Rel2 β → Rel2 β)
    (hgf : Monotone2 gf) (hgf' : Monotone2 gf') :
    Monotone2 (fun r => gf r ∪₂ gf' r) := by
  intro x y r r' h le
  cases h with
  | inl h => exact Or.inl (hgf x y r r' h le)
  | inr h => exact Or.inr (hgf' x y r r' h le)

structure Sig2 {α : Sort u} (β : α → Sort v) where
  x0 : α
  x1 : β x0

def uncurry2 {α : Sort u} {β : α → Sort v} (r : Rel2 β) : Rel1 (Sig2 β) :=
  fun x => r x.x0 x.x1

def curry2 {α : Sort u} {β : α → Sort v} (r : Rel1 (Sig2 β)) : Rel2 β :=
  fun x y => r ⟨x, y⟩

theorem uncurry_map2 {α : Sort u} {β : α → Sort v} {r₀ r₁ : Rel2 β}
    (le : r₀ <2== r₁) : uncurry2 r₀ <1== uncurry2 r₁ := by
  intro x h
  exact le x.x0 x.x1 h

theorem curry_map2 {α : Sort u} {β : α → Sort v} {r₀ r₁ : Rel1 (Sig2 β)}
    (le : r₀ <1== r₁) : curry2 r₀ <2== curry2 r₁ := by
  intro x y h
  exact le ⟨x, y⟩ h

theorem curry_bij1_2 {α : Sort u} {β : α → Sort v} (r : Rel1 (Sig2 β)) :
    uncurry2 (curry2 r) <1== r := by
  intro x h
  cases x
  exact h

theorem curry_bij2_2 {α : Sort u} {β : α → Sort v} (r : Rel1 (Sig2 β)) :
    r <1== uncurry2 (curry2 r) := by
  intro x h
  cases x
  exact h

end Paco
