import Paco.Paco2

namespace Paco

/-- Lean port of Rocq's `paco_class` (in `pacotac_internal.v`).
A bundle of the four key lemmas associated with a paco-shaped goal,
indexed by the goal proposition `A`.  Concrete `paco{n}` instances live
just below; tactics like `pfold`/`pmult`/`punfold` may dispatch through
this class instead of pattern-matching on the goal. -/
-- class PacoClass (A : Prop) where
--   pacoAccTyp : Prop
--   pacoAcc : pacoAccTyp
--   pacoMultTyp : Prop
--   pacoMult : pacoMultTyp
--   pacoFoldTyp : Prop
--   pacoFold : pacoFoldTyp
--   pacoUnfoldTyp : Prop
--   pacoUnfold : pacoUnfoldTyp

-- /-- Arity-1 instance — port of Rocq's `paco1_inst`. -/
-- instance pacoInst {α : Sort u} (gf : Rel1 α → Rel1 α) (r : Rel1 α) (x : α) :
--     PacoClass (paco gf r x) where
--   pacoAccTyp :=
--     ∀ l r, (∀ rr, r <1= rr → l <1= rr → l <1= paco gf rr) → l <1= paco gf r
--   pacoAcc := paco_acc gf
--   pacoMultTyp := ∀ r, paco gf (paco gf r) <1= paco gf r
--   pacoMult := paco_mult gf
--   pacoFoldTyp := ∀ r, gf (upaco gf r) <1= paco gf r
--   pacoFold := paco_fold gf
--   pacoUnfoldTyp := Monotone1 gf → ∀ r, paco gf r <1= gf (upaco gf r)
--   pacoUnfold := paco_unfold gf

-- /-- Arity-2 instance — port of Rocq's `paco2_inst`. -/
-- instance paco2Inst {α : Sort u} {β : α → Sort v}
--     (gf : Rel2 β → Rel2 β) (r : Rel2 β) (x : α) (y : β x) :
--     PacoClass (paco2 gf r x y) where
--   pacoAccTyp :=
--     ∀ l r, (∀ rr, r <2= rr → l <2= rr → l <2= paco2 gf rr) → l <2= paco2 gf r
--   pacoAcc := paco2_acc gf
--   pacoMultTyp := ∀ r, paco2 gf (paco2 gf r) <2= paco2 gf r
--   pacoMult := paco2_mult gf
--   pacoFoldTyp := ∀ r, gf (upaco2 gf r) <2= paco2 gf r
--   pacoFold := paco2_fold gf
--   pacoUnfoldTyp := Monotone2 gf → ∀ r, paco2 gf r <2= gf (upaco2 gf r)
--   pacoUnfold := paco2_unfold gf

macro "pmonauto" : tactic =>
  `(tactic|
    first
    | assumption
    | solve_by_elim [Paco.paco_mon, Paco.paco2_mon, Paco.upaco2_mon]
    | repeat intro
      first
      | assumption
      | contradiction
      | solve_by_elim [Paco.paco_mon, Paco.paco2_mon, Paco.upaco2_mon]
      | cases ‹_ ∨ _› <;>
          first
          | assumption
          | left; solve_by_elim [Paco.paco_mon, Paco.paco2_mon, Paco.upaco2_mon]
          | right; solve_by_elim [Paco.paco_mon, Paco.paco2_mon, Paco.upaco2_mon]
          | solve_by_elim [Paco.paco_mon, Paco.paco2_mon, Paco.upaco2_mon])

macro "pfold" : tactic =>
  `(tactic|
    first
    | apply Paco.paco2_fold
    | apply Paco.paco_fold)

macro "pstep" : tactic =>
  `(tactic| pfold)

macro "pmult" : tactic =>
  `(tactic|
    first
    | apply Paco.paco2_mult_strong
    | apply Paco.paco_mult_strong)

syntax "punfold " ident : tactic
macro_rules
  | `(tactic| punfold $h:ident) =>
      `(tactic|
        first
        | replace $h := Paco.paco2_unfold _ (by pmonauto) _ _ _ $h
        | replace $h := Paco.paco_unfold _ (by pmonauto) _ _ $h)

macro "pfold_reverse" : tactic =>
  `(tactic|
    first
    | apply Paco.paco2_unfold <;> try pmonauto
    | apply Paco.paco_unfold <;> try pmonauto)

macro "pstep_reverse" : tactic =>
  `(tactic| pfold_reverse)

syntax "punfold_reverse " ident : tactic
macro_rules
  | `(tactic| punfold_reverse $h:ident) =>
      `(tactic|
        first
        | replace $h := Paco.paco2_fold _ _ _ _ $h
        | replace $h := Paco.paco_fold _ _ _ $h)

macro "pclearbot" : tactic =>
  `(tactic| simp_all [Paco.upaco, Paco.upaco2, Paco.Bot0, Paco.Bot1, Paco.Bot2,
    Paco.Union0, Paco.Union1, Paco.Union2])

syntax "pdestruct " ident : tactic
macro_rules
  | `(tactic| pdestruct $h:ident) =>
      `(tactic| punfold $h; cases ($h) <;> pclearbot)

syntax "pinversion " ident : tactic
macro_rules
  | `(tactic| pinversion $h:ident) =>
      `(tactic| pdestruct $h)

syntax "pcofix2 " ident : tactic
macro_rules
  | `(tactic| pcofix2 $cih:ident) =>
      `(tactic| apply Paco.paco2_acc; intro _ _ $cih)

syntax "pcofix2 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix2 $cih:ident with $rr:ident) =>
      `(tactic| apply Paco.paco2_acc; intro $rr _ $cih)

syntax "pcofix1 " ident : tactic
macro_rules
  | `(tactic| pcofix1 $cih:ident) =>
      `(tactic| apply Paco.paco_acc; intro _ _ $cih)

syntax "pcofix1 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix1 $cih:ident with $rr:ident) =>
      `(tactic| apply Paco.paco_acc; intro $rr _ $cih)

syntax "pcofix " ident : tactic
macro_rules
  | `(tactic| pcofix $cih:ident) =>
      `(tactic|
        first
        | pcofix2 $cih
        | pcofix1 $cih)

syntax "pcofix " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix $cih:ident with $rr:ident) =>
      `(tactic|
        first
        | pcofix2 $cih with $rr
        | pcofix1 $cih with $rr)

end Paco
