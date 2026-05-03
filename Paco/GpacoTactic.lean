import Paco.GpacoAll
import Paco.Tactic

namespace Paco

macro "ginit" : tactic =>
  `(tactic| apply Paco.gpaco2_init <;> try pmonauto)

macro "gbase" : tactic =>
  `(tactic| apply Paco.gpaco2_base)

macro "gclo" : tactic =>
  `(tactic| apply Paco.gpaco2_clo)

macro "grclo" : tactic =>
  `(tactic| apply Paco.gpaco2_rclo)

macro "gstep" : tactic =>
  `(tactic| apply Paco.gpaco2_step <;> try pmonauto)

macro "gfinal" : tactic =>
  `(tactic| apply Paco.gpaco2_final <;> try pmonauto)

syntax "gunfold " ident : tactic
macro_rules
  | `(tactic| gunfold $h:ident) =>
      `(tactic| replace $h := Paco.gpaco2_unfold _ _ (by pmonauto) _ _ _ _ $h)

syntax "gunfoldbot " ident : tactic
macro_rules
  | `(tactic| gunfoldbot $h:ident) =>
      `(tactic| replace $h := Paco.gpaco2_unfold_bot _ _ (by pmonauto) (by pmonauto) _ _ $h)

macro "gupaco" : tactic =>
  `(tactic| apply Paco.gpaco2_gupaco <;> try pmonauto)

macro "gpaco" : tactic =>
  `(tactic| apply Paco.gpaco2_gpaco <;> try pmonauto)

syntax "guclo " term : tactic
macro_rules
  | `(tactic| guclo $h:term) =>
      `(tactic| apply Paco.gpaco2_uclo <;> try pmonauto; exact $h)

macro "glecpn" : tactic =>
  `(tactic| apply Paco.cpn2_uclo <;> try pmonauto)

syntax "gcofix2 " ident : tactic
macro_rules
  | `(tactic| gcofix2 $cih:ident) =>
      `(tactic| apply Paco.gpaco2_cofix <;> try pmonauto; intro _ _ $cih)

syntax "gcofix2 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix2 $cih:ident with $rr:ident) =>
      `(tactic| apply Paco.gpaco2_cofix <;> try pmonauto; intro $rr _ $cih)

syntax "gcofix " ident : tactic
macro_rules
  | `(tactic| gcofix $cih:ident) =>
      `(tactic| gcofix2 $cih)

syntax "gcofix " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix $cih:ident with $rr:ident) =>
      `(tactic| gcofix2 $cih with $rr)

syntax "gupaco_mon " ident : tactic
macro_rules
  | `(tactic| gupaco_mon $h:ident) =>
      `(tactic| exact Paco.gupaco2_mon $h (by pmonauto))

syntax "gpaco_mon " ident : tactic
macro_rules
  | `(tactic| gpaco_mon $h:ident) =>
      `(tactic| exact Paco.gpaco2_mon $h (by pmonauto) (by pmonauto))

end Paco
