module

public import Paco.gpacoall
public import Paco.pacotac

@[expose] public section

open Lean Elab Tactic

namespace Paco

private meta def gpacoHintNames : Array Name := #[
  `Paco.gpaco0_def_mon, `Paco.gpaco1_def_mon, `Paco.gpaco2_def_mon,
  `Paco.gpaco3_def_mon, `Paco.gpaco4_def_mon, `Paco.gpaco5_def_mon,
  `Paco.gpaco6_def_mon, `Paco.gpaco7_def_mon, `Paco.gpaco8_def_mon,
  `Paco.gpaco9_def_mon, `Paco.gpaco10_def_mon, `Paco.gpaco11_def_mon,
  `Paco.gpaco12_def_mon, `Paco.gpaco13_def_mon, `Paco.gpaco14_def_mon,
  `Paco.cpn0_wcompat, `Paco.cpn1_wcompat, `Paco.cpn2_wcompat,
  `Paco.cpn3_wcompat, `Paco.cpn4_wcompat, `Paco.cpn5_wcompat,
  `Paco.cpn6_wcompat, `Paco.cpn7_wcompat, `Paco.cpn8_wcompat,
  `Paco.cpn9_wcompat, `Paco.cpn10_wcompat, `Paco.cpn11_wcompat,
  `Paco.cpn12_wcompat, `Paco.cpn13_wcompat, `Paco.cpn14_wcompat]

syntax "gmonauto" : tactic
elab_rules : tactic
  | `(tactic| gmonauto) => do
      let hintSearch ← pacoHintSearch (← pacoHintArgs gpacoHintNames)
      evalTactic (← `(tactic|
        first
        | $hintSearch:tactic
        | pmonauto))

macro "ginit" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_init (clo := Paco.cpn14 _) <;> try gmonauto
    | apply Paco.gpaco13_init (clo := Paco.cpn13 _) <;> try gmonauto
    | apply Paco.gpaco12_init (clo := Paco.cpn12 _) <;> try gmonauto
    | apply Paco.gpaco11_init (clo := Paco.cpn11 _) <;> try gmonauto
    | apply Paco.gpaco10_init (clo := Paco.cpn10 _) <;> try gmonauto
    | apply Paco.gpaco9_init (clo := Paco.cpn9 _) <;> try gmonauto
    | apply Paco.gpaco8_init (clo := Paco.cpn8 _) <;> try gmonauto
    | apply Paco.gpaco7_init (clo := Paco.cpn7 _) <;> try gmonauto
    | apply Paco.gpaco6_init (clo := Paco.cpn6 _) <;> try gmonauto
    | apply Paco.gpaco5_init (clo := Paco.cpn5 _) <;> try gmonauto
    | apply Paco.gpaco4_init (clo := Paco.cpn4 _) <;> try gmonauto
    | apply Paco.gpaco3_init (clo := Paco.cpn3 _) <;> try gmonauto
    | apply Paco.gpaco2_init (clo := Paco.cpn2 _) <;> try gmonauto
    | apply Paco.gpaco1_init (clo := Paco.cpn1 _) <;> try gmonauto
    | apply Paco.gpaco0_init (clo := Paco.cpn0 _) <;> try gmonauto)))

macro "gbase" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_base
    | apply Paco.gpaco13_base
    | apply Paco.gpaco12_base
    | apply Paco.gpaco11_base
    | apply Paco.gpaco10_base
    | apply Paco.gpaco9_base
    | apply Paco.gpaco8_base
    | apply Paco.gpaco7_base
    | apply Paco.gpaco6_base
    | apply Paco.gpaco5_base
    | apply Paco.gpaco4_base
    | apply Paco.gpaco3_base
    | apply Paco.gpaco2_base
    | apply Paco.gpaco1_base
    | apply Paco.gpaco0_base)))

macro "gclo" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_clo
    | apply Paco.gpaco13_clo
    | apply Paco.gpaco12_clo
    | apply Paco.gpaco11_clo
    | apply Paco.gpaco10_clo
    | apply Paco.gpaco9_clo
    | apply Paco.gpaco8_clo
    | apply Paco.gpaco7_clo
    | apply Paco.gpaco6_clo
    | apply Paco.gpaco5_clo
    | apply Paco.gpaco4_clo
    | apply Paco.gpaco3_clo
    | apply Paco.gpaco2_clo
    | apply Paco.gpaco1_clo
    | apply Paco.gpaco0_clo)))

macro "grclo" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_rclo
    | apply Paco.gpaco13_rclo
    | apply Paco.gpaco12_rclo
    | apply Paco.gpaco11_rclo
    | apply Paco.gpaco10_rclo
    | apply Paco.gpaco9_rclo
    | apply Paco.gpaco8_rclo
    | apply Paco.gpaco7_rclo
    | apply Paco.gpaco6_rclo
    | apply Paco.gpaco5_rclo
    | apply Paco.gpaco4_rclo
    | apply Paco.gpaco3_rclo
    | apply Paco.gpaco2_rclo
    | apply Paco.gpaco1_rclo
    | apply Paco.gpaco0_rclo)))

macro "gstep" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_step <;> try pmonauto
    | apply Paco.gpaco13_step <;> try pmonauto
    | apply Paco.gpaco12_step <;> try pmonauto
    | apply Paco.gpaco11_step <;> try pmonauto
    | apply Paco.gpaco10_step <;> try pmonauto
    | apply Paco.gpaco9_step <;> try pmonauto
    | apply Paco.gpaco8_step <;> try pmonauto
    | apply Paco.gpaco7_step <;> try pmonauto
    | apply Paco.gpaco6_step <;> try pmonauto
    | apply Paco.gpaco5_step <;> try pmonauto
    | apply Paco.gpaco4_step <;> try pmonauto
    | apply Paco.gpaco3_step <;> try pmonauto
    | apply Paco.gpaco2_step <;> try pmonauto
    | apply Paco.gpaco1_step <;> try pmonauto
    | apply Paco.gpaco0_step <;> try pmonauto)))

macro "gfinal" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_final <;> try pmonauto
    | apply Paco.gpaco13_final <;> try pmonauto
    | apply Paco.gpaco12_final <;> try pmonauto
    | apply Paco.gpaco11_final <;> try pmonauto
    | apply Paco.gpaco10_final <;> try pmonauto
    | apply Paco.gpaco9_final <;> try pmonauto
    | apply Paco.gpaco8_final <;> try pmonauto
    | apply Paco.gpaco7_final <;> try pmonauto
    | apply Paco.gpaco6_final <;> try pmonauto
    | apply Paco.gpaco5_final <;> try pmonauto
    | apply Paco.gpaco4_final <;> try pmonauto
    | apply Paco.gpaco3_final <;> try pmonauto
    | apply Paco.gpaco2_final <;> try pmonauto
    | apply Paco.gpaco1_final <;> try pmonauto
    | apply Paco.gpaco0_final <;> try pmonauto)))

syntax "gunfold " ident : tactic
macro_rules
  | `(tactic| gunfold $h:ident) =>
      `(tactic|
        first
        | replace $h := Paco.gpaco14_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco13_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco12_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco11_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco10_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco9_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco8_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco7_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco6_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco5_unfold _ _ (by pmonauto) _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco4_unfold _ _ (by pmonauto) _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco3_unfold _ _ (by pmonauto) _ _ _ _ _ $h
        | replace $h := Paco.gpaco2_unfold _ _ (by pmonauto) _ _ _ _ $h
        | replace $h := Paco.gpaco1_unfold _ _ (by pmonauto) _ _ _ $h
        | replace $h := Paco.gpaco0_unfold _ _ (by pmonauto) _ _ $h)

syntax "gunfoldbot " ident : tactic
macro_rules
  | `(tactic| gunfoldbot $h:ident) =>
      `(tactic|
        first
        | replace $h :=
            Paco.gpaco14_unfold_bot _ _ (by gmonauto) (by gmonauto)
              _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h :=
            Paco.gpaco13_unfold_bot _ _ (by gmonauto) (by gmonauto)
              _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h :=
            Paco.gpaco12_unfold_bot _ _ (by gmonauto) (by gmonauto)
              _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h :=
            Paco.gpaco11_unfold_bot _ _ (by gmonauto) (by gmonauto)
              _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h :=
            Paco.gpaco10_unfold_bot _ _ (by gmonauto) (by gmonauto)
              _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco9_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco8_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco7_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco6_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ _ _ $h
        | replace $h := Paco.gpaco5_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ _ $h
        | replace $h := Paco.gpaco4_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ _ $h
        | replace $h := Paco.gpaco3_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ _ $h
        | replace $h := Paco.gpaco2_unfold_bot _ _ (by gmonauto) (by gmonauto) _ _ $h
        | replace $h := Paco.gpaco1_unfold_bot _ _ (by gmonauto) (by gmonauto) _ $h
        | replace $h := Paco.gpaco0_unfold_bot _ _ (by gmonauto) (by gmonauto) $h)

macro "gupaco" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_gupaco <;> try pmonauto
    | apply Paco.gpaco13_gupaco <;> try pmonauto
    | apply Paco.gpaco12_gupaco <;> try pmonauto
    | apply Paco.gpaco11_gupaco <;> try pmonauto
    | apply Paco.gpaco10_gupaco <;> try pmonauto
    | apply Paco.gpaco9_gupaco <;> try pmonauto
    | apply Paco.gpaco8_gupaco <;> try pmonauto
    | apply Paco.gpaco7_gupaco <;> try pmonauto
    | apply Paco.gpaco6_gupaco <;> try pmonauto
    | apply Paco.gpaco5_gupaco <;> try pmonauto
    | apply Paco.gpaco4_gupaco <;> try pmonauto
    | apply Paco.gpaco3_gupaco <;> try pmonauto
    | apply Paco.gpaco2_gupaco <;> try pmonauto
    | apply Paco.gpaco1_gupaco <;> try pmonauto
    | apply Paco.gpaco0_gupaco <;> try pmonauto)))

macro "gpaco" : tactic =>
  `(tactic| (intros; (first
    | apply Paco.gpaco14_gpaco <;> try pmonauto
    | apply Paco.gpaco13_gpaco <;> try pmonauto
    | apply Paco.gpaco12_gpaco <;> try pmonauto
    | apply Paco.gpaco11_gpaco <;> try pmonauto
    | apply Paco.gpaco10_gpaco <;> try pmonauto
    | apply Paco.gpaco9_gpaco <;> try pmonauto
    | apply Paco.gpaco8_gpaco <;> try pmonauto
    | apply Paco.gpaco7_gpaco <;> try pmonauto
    | apply Paco.gpaco6_gpaco <;> try pmonauto
    | apply Paco.gpaco5_gpaco <;> try pmonauto
    | apply Paco.gpaco4_gpaco <;> try pmonauto
    | apply Paco.gpaco3_gpaco <;> try pmonauto
    | apply Paco.gpaco2_gpaco <;> try pmonauto
    | apply Paco.gpaco1_gpaco <;> try pmonauto
    | apply Paco.gpaco0_gpaco <;> try pmonauto)))

syntax "guclo " term : tactic
macro_rules
  | `(tactic| guclo $h:term) =>
      `(tactic| (intros; (first
        | apply Paco.gpaco14_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco13_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco12_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco11_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco10_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco9_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco8_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco7_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco6_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco5_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco4_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco3_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco2_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco1_uclo _ _ _ (by pmonauto) _ _ $h
        | apply Paco.gpaco0_uclo _ _ _ (by pmonauto) _ _ $h)))

macro "glecpn" : tactic =>
  `(tactic|
    first
    | apply Paco.cpn14_uclo <;> try pmonauto
    | apply Paco.cpn13_uclo <;> try pmonauto
    | apply Paco.cpn12_uclo <;> try pmonauto
    | apply Paco.cpn11_uclo <;> try pmonauto
    | apply Paco.cpn10_uclo <;> try pmonauto
    | apply Paco.cpn9_uclo <;> try pmonauto
    | apply Paco.cpn8_uclo <;> try pmonauto
    | apply Paco.cpn7_uclo <;> try pmonauto
    | apply Paco.cpn6_uclo <;> try pmonauto
    | apply Paco.cpn5_uclo <;> try pmonauto
    | apply Paco.cpn4_uclo <;> try pmonauto
    | apply Paco.cpn3_uclo <;> try pmonauto
    | apply Paco.cpn2_uclo <;> try pmonauto
    | apply Paco.cpn1_uclo <;> try pmonauto
    | apply Paco.cpn0_uclo <;> try pmonauto)

syntax "_paco_gcofix_using " term " with " ident " as " ident : tactic
private meta def pacoGcofixIntro
    (goal : MVarId) (rest : List MVarId) (rr cih : TSyntax `ident) : TacticM Unit := do
  setGoals [goal]
  evalTactic (← `(tactic| intro $rr _ $cih))
  let bodyGoals ← getGoals
  setGoals (bodyGoals ++ rest)

private meta def pacoGcofixFinish
    (goals : List MVarId) (rr cih : TSyntax `ident) : TacticM Unit := do
  match goals with
  | [] =>
      throwError "gcofix expected a coinduction body"
  | bodyGoal :: [] =>
      pacoGcofixIntro bodyGoal [] rr cih
  | gfGoal :: bodyGoal :: rest =>
      let saved ← saveState
      try
        setGoals [gfGoal]
        evalTactic (← `(tactic| pmonauto))
        unless (← getGoals).isEmpty do
          throwError "gcofix monotonicity side goal was not solved"
        pacoGcofixIntro bodyGoal rest rr cih
      catch _ =>
        saved.restore
        pacoGcofixIntro gfGoal (bodyGoal :: rest) rr cih

elab_rules : tactic
  | `(tactic| _paco_gcofix_using $lem:term with $rr:ident as $cih:ident) => do
      evalTactic (← `(tactic| apply $lem))
      pacoGcofixFinish (← getGoals) rr cih

syntax "gcofix14 " ident : tactic
macro_rules
  | `(tactic| gcofix14 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco14_cofix with r as $cih)

syntax "gcofix14 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix14 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco14_cofix with $rr as $cih)

syntax "gcofix14 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix14 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix13 " ident : tactic
macro_rules
  | `(tactic| gcofix13 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco13_cofix with r as $cih)

syntax "gcofix13 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix13 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco13_cofix with $rr as $cih)

syntax "gcofix13 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix13 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix12 " ident : tactic
macro_rules
  | `(tactic| gcofix12 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco12_cofix with r as $cih)

syntax "gcofix12 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix12 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco12_cofix with $rr as $cih)

syntax "gcofix12 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix12 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix11 " ident : tactic
macro_rules
  | `(tactic| gcofix11 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco11_cofix with r as $cih)

syntax "gcofix11 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix11 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco11_cofix with $rr as $cih)

syntax "gcofix11 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix11 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix10 " ident : tactic
macro_rules
  | `(tactic| gcofix10 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco10_cofix with r as $cih)

syntax "gcofix10 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix10 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco10_cofix with $rr as $cih)

syntax "gcofix10 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix10 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix9 " ident : tactic
macro_rules
  | `(tactic| gcofix9 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco9_cofix with r as $cih)

syntax "gcofix9 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix9 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco9_cofix with $rr as $cih)

syntax "gcofix9 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix9 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix8 " ident : tactic
macro_rules
  | `(tactic| gcofix8 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco8_cofix with r as $cih)

syntax "gcofix8 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix8 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco8_cofix with $rr as $cih)

syntax "gcofix8 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix8 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix7 " ident : tactic
macro_rules
  | `(tactic| gcofix7 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco7_cofix with r as $cih)

syntax "gcofix7 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix7 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco7_cofix with $rr as $cih)

syntax "gcofix7 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix7 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix6 " ident : tactic
macro_rules
  | `(tactic| gcofix6 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco6_cofix with r as $cih)

syntax "gcofix6 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix6 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco6_cofix with $rr as $cih)

syntax "gcofix6 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix6 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix5 " ident : tactic
macro_rules
  | `(tactic| gcofix5 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco5_cofix with r as $cih)

syntax "gcofix5 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix5 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco5_cofix with $rr as $cih)

syntax "gcofix5 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix5 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix4 " ident : tactic
macro_rules
  | `(tactic| gcofix4 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco4_cofix with r as $cih)

syntax "gcofix4 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix4 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco4_cofix with $rr as $cih)

syntax "gcofix4 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix4 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix3 " ident : tactic
macro_rules
  | `(tactic| gcofix3 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco3_cofix with r as $cih)

syntax "gcofix3 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix3 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco3_cofix with $rr as $cih)

syntax "gcofix3 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix3 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix2 " ident : tactic
macro_rules
  | `(tactic| gcofix2 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco2_cofix with r as $cih)

syntax "gcofix2 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix2 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco2_cofix with $rr as $cih)

syntax "gcofix2 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix2 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix1 " ident : tactic
macro_rules
  | `(tactic| gcofix1 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco1_cofix with r as $cih)

syntax "gcofix1 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix1 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco1_cofix with $rr as $cih)

syntax "gcofix1 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix1 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix0 " ident : tactic
macro_rules
  | `(tactic| gcofix0 $cih:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco0_cofix with r as $cih)

syntax "gcofix0 " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix0 $cih:ident with $rr:ident) =>
      `(tactic| _paco_gcofix_using Paco.gpaco0_cofix with $rr as $cih)

syntax "gcofix0 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix0 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix " ident : tactic
macro_rules
  | `(tactic| gcofix $cih:ident) =>
      `(tactic|
        first
        | gcofix14 $cih
        | gcofix13 $cih
        | gcofix12 $cih
        | gcofix11 $cih
        | gcofix10 $cih
        | gcofix9 $cih
        | gcofix8 $cih
        | gcofix7 $cih
        | gcofix6 $cih
        | gcofix5 $cih
        | gcofix4 $cih
        | gcofix3 $cih
        | gcofix2 $cih
        | gcofix1 $cih
        | gcofix0 $cih)

syntax "gcofix " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix $cih:ident with $rr:ident) =>
      `(tactic|
        first
        | gcofix14 $cih with $rr
        | gcofix13 $cih with $rr
        | gcofix12 $cih with $rr
        | gcofix11 $cih with $rr
        | gcofix10 $cih with $rr
        | gcofix9 $cih with $rr
        | gcofix8 $cih with $rr
        | gcofix7 $cih with $rr
        | gcofix6 $cih with $rr
        | gcofix5 $cih with $rr
        | gcofix4 $cih with $rr
        | gcofix3 $cih with $rr
        | gcofix2 $cih with $rr
        | gcofix1 $cih with $rr
        | gcofix0 $cih with $rr)

syntax "gcofix " ident " with " ident " for " term : tactic
macro_rules
  | `(tactic| gcofix $cih:ident with $rr:ident for $rel:term) =>
      `(tactic|
        first
        | _paco_gcofix_using (Paco.gpaco14_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco13_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco12_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco11_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco10_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco9_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco8_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco7_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco6_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco5_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco4_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco3_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco2_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco1_cofix (l := $rel)) with $rr as $cih
        | _paco_gcofix_using (Paco.gpaco0_cofix (l := $rel)) with $rr as $cih)

syntax "gcofix " ident " for " term : tactic
macro_rules
  | `(tactic| gcofix $cih:ident for $rel:term) =>
      `(tactic| gcofix $cih with r for $rel)

syntax "gcofix " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| gcofix $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_gcofix_using $lem with $rr as $cih)

syntax "gcofix " ident " using " term : tactic
macro_rules
  | `(tactic| gcofix $cih:ident using $lem:term) =>
      `(tactic| gcofix $cih using $lem with r)

syntax "gcofix_old " ident " with " ident : tactic
macro_rules
  | `(tactic| gcofix_old $cih:ident with $rr:ident) =>
      `(tactic| gcofix $cih with $rr)

syntax "gcofix_old " ident : tactic
macro_rules
  | `(tactic| gcofix_old $cih:ident) =>
      `(tactic| gcofix $cih with r)

syntax "gupaco_mon " ident : tactic
macro_rules
  | `(tactic| gupaco_mon $h:ident) =>
      `(tactic|
        first
        | exact Paco.gupaco14_mon $h (by pmonauto)
        | exact Paco.gupaco13_mon $h (by pmonauto)
        | exact Paco.gupaco12_mon $h (by pmonauto)
        | exact Paco.gupaco11_mon $h (by pmonauto)
        | exact Paco.gupaco10_mon $h (by pmonauto)
        | exact Paco.gupaco9_mon $h (by pmonauto)
        | exact Paco.gupaco8_mon $h (by pmonauto)
        | exact Paco.gupaco7_mon $h (by pmonauto)
        | exact Paco.gupaco6_mon $h (by pmonauto)
        | exact Paco.gupaco5_mon $h (by pmonauto)
        | exact Paco.gupaco4_mon $h (by pmonauto)
        | exact Paco.gupaco3_mon $h (by pmonauto)
        | exact Paco.gupaco2_mon $h (by pmonauto)
        | exact Paco.gupaco1_mon $h (by pmonauto)
        | exact Paco.gupaco0_mon $h (by pmonauto))

syntax "gpaco_mon " ident : tactic
macro_rules
  | `(tactic| gpaco_mon $h:ident) =>
      `(tactic|
        first
        | exact Paco.gpaco14_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco13_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco12_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco11_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco10_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco9_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco8_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco7_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco6_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco5_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco4_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco3_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco2_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco1_mon $h (by pmonauto) (by pmonauto)
        | exact Paco.gpaco0_mon $h (by pmonauto) (by pmonauto))

end Paco
