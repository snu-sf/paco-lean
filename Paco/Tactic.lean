import Paco.Paco2

namespace Paco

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

end Paco
