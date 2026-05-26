module

public import Lean
public import Paco.pacoall

@[expose] public section

open Lean Elab Tactic Meta

namespace Paco

public meta initialize pacoHintAttr : TagAttribute ←
  registerTagAttribute `paco
    "Paco compatibility hint used by pmonauto/gmonauto, mirroring Rocq's paco hint db"

private meta def pacoUserLocalDecls (mvarId : MVarId) : MetaM (Array LocalDecl) := do
  let mdecl ← mvarId.getDecl
  pure <| mdecl.lctx.foldl (init := #[]) fun acc decl =>
    if decl.isImplementationDetail then acc else acc.push decl

private meta def pacoIntroName (name : Name) : TacticM Unit := do
  let id : TSyntax `ident := ⟨mkIdent name⟩
  evalTactic (← `(tactic| intro $id:ident))

private meta def pacoRunExistingContextualized (core : TSyntax `tactic) : TacticM Unit := do
  let mvarId ← getMainGoal
  let decls ← pacoUserLocalDecls mvarId
  if decls.isEmpty then
    throwError "no local context to revert"
  let fvars := decls.map (·.fvarId)
  let names := decls.map (·.userName)
  let (_fvars, mvarId) ← mvarId.revert fvars.reverse
  replaceMainGoal [mvarId]
  evalTactic core
  for name in names do
    pacoIntroName name

private meta def pacoRunWithContextFallback (core : TSyntax `tactic) : TacticM Unit := do
  let saved ← saveState
  try
    pacoRunExistingContextualized core
  catch _ =>
    saved.restore
    evalTactic core

meta def pacoNamesToHintArgs
    (names : Array Name) : TacticM (Array (TSyntax `Lean.Parser.Tactic.SolveByElim.arg)) := do
  names.mapM fun name => do
    let id : TSyntax `ident := ⟨mkIdent name⟩
    `(Lean.Parser.Tactic.SolveByElim.arg| $id:ident)

meta def pacoHintArgs (extra : Array Name := #[]) :
    TacticM (Array (TSyntax `Lean.Parser.Tactic.SolveByElim.arg)) := do
  let env ← getEnv
  let mut registered := #[]
  for modName in env.allImportedModuleNames do
    if let some modIdx := env.getModuleIdx? modName then
      registered := registered ++ pacoHintAttr.ext.getModuleEntries env modIdx
  registered := registered ++ Std.TreeSet.toArray (pacoHintAttr.ext.getState env)
  pacoNamesToHintArgs (extra ++ registered)

meta def pacoHintSearch (hints : Array (TSyntax `Lean.Parser.Tactic.SolveByElim.arg)) :
    TacticM (TSyntax `tactic) := do
  if hints.isEmpty then
    `(tactic| fail)
  else
    `(tactic| solve_by_elim [$[$hints],*])

macro "_paco_pmonauto_static" : tactic =>
  `(tactic|
    first
    | assumption
    | solve_by_elim [
        Paco.paco0_mon, Paco.upaco0_mon, Paco.paco1_mon, Paco.upaco1_mon,
        Paco.paco2_mon, Paco.upaco2_mon, Paco.paco3_mon, Paco.upaco3_mon,
        Paco.paco4_mon, Paco.upaco4_mon, Paco.paco5_mon, Paco.upaco5_mon,
        Paco.paco6_mon, Paco.upaco6_mon, Paco.paco7_mon, Paco.upaco7_mon,
        Paco.paco8_mon, Paco.upaco8_mon, Paco.paco9_mon, Paco.upaco9_mon,
        Paco.paco10_mon, Paco.upaco10_mon, Paco.paco11_mon, Paco.upaco11_mon,
        Paco.paco12_mon, Paco.upaco12_mon, Paco.paco13_mon, Paco.upaco13_mon,
        Paco.paco14_mon, Paco.upaco14_mon]
    | repeat intro
      first
      | assumption
      | contradiction
      | solve_by_elim [
          Paco.paco0_mon, Paco.upaco0_mon, Paco.paco1_mon, Paco.upaco1_mon,
          Paco.paco2_mon, Paco.upaco2_mon, Paco.paco3_mon, Paco.upaco3_mon,
          Paco.paco4_mon, Paco.upaco4_mon, Paco.paco5_mon, Paco.upaco5_mon,
          Paco.paco6_mon, Paco.upaco6_mon, Paco.paco7_mon, Paco.upaco7_mon,
          Paco.paco8_mon, Paco.upaco8_mon, Paco.paco9_mon, Paco.upaco9_mon,
          Paco.paco10_mon, Paco.upaco10_mon, Paco.paco11_mon, Paco.upaco11_mon,
          Paco.paco12_mon, Paco.upaco12_mon, Paco.paco13_mon, Paco.upaco13_mon,
          Paco.paco14_mon, Paco.upaco14_mon]
      | cases ‹_ ∨ _› <;>
          first
          | assumption
          | left; solve_by_elim [
              Paco.paco0_mon, Paco.upaco0_mon, Paco.paco1_mon, Paco.upaco1_mon,
              Paco.paco2_mon, Paco.upaco2_mon, Paco.paco3_mon, Paco.upaco3_mon,
              Paco.paco4_mon, Paco.upaco4_mon, Paco.paco5_mon, Paco.upaco5_mon,
              Paco.paco6_mon, Paco.upaco6_mon, Paco.paco7_mon, Paco.upaco7_mon,
              Paco.paco8_mon, Paco.upaco8_mon, Paco.paco9_mon, Paco.upaco9_mon,
              Paco.paco10_mon, Paco.upaco10_mon, Paco.paco11_mon, Paco.upaco11_mon,
              Paco.paco12_mon, Paco.upaco12_mon, Paco.paco13_mon, Paco.upaco13_mon,
              Paco.paco14_mon, Paco.upaco14_mon]
          | right; solve_by_elim [
              Paco.paco0_mon, Paco.upaco0_mon, Paco.paco1_mon, Paco.upaco1_mon,
              Paco.paco2_mon, Paco.upaco2_mon, Paco.paco3_mon, Paco.upaco3_mon,
              Paco.paco4_mon, Paco.upaco4_mon, Paco.paco5_mon, Paco.upaco5_mon,
              Paco.paco6_mon, Paco.upaco6_mon, Paco.paco7_mon, Paco.upaco7_mon,
              Paco.paco8_mon, Paco.upaco8_mon, Paco.paco9_mon, Paco.upaco9_mon,
              Paco.paco10_mon, Paco.upaco10_mon, Paco.paco11_mon, Paco.upaco11_mon,
              Paco.paco12_mon, Paco.upaco12_mon, Paco.paco13_mon, Paco.upaco13_mon,
              Paco.paco14_mon, Paco.upaco14_mon]
          | solve_by_elim [
              Paco.paco0_mon, Paco.upaco0_mon, Paco.paco1_mon, Paco.upaco1_mon,
              Paco.paco2_mon, Paco.upaco2_mon, Paco.paco3_mon, Paco.upaco3_mon,
              Paco.paco4_mon, Paco.upaco4_mon, Paco.paco5_mon, Paco.upaco5_mon,
              Paco.paco6_mon, Paco.upaco6_mon, Paco.paco7_mon, Paco.upaco7_mon,
              Paco.paco8_mon, Paco.upaco8_mon, Paco.paco9_mon, Paco.upaco9_mon,
              Paco.paco10_mon, Paco.upaco10_mon, Paco.paco11_mon, Paco.upaco11_mon,
              Paco.paco12_mon, Paco.upaco12_mon, Paco.paco13_mon, Paco.upaco13_mon,
              Paco.paco14_mon, Paco.upaco14_mon])

syntax "pmonauto" : tactic
elab_rules : tactic
  | `(tactic| pmonauto) => do
      let hintSearch ← pacoHintSearch (← pacoHintArgs)
      evalTactic (← `(tactic|
        first
        | $hintSearch:tactic
        | _paco_pmonauto_static))

syntax "_paco_pcofix_using " term " with " ident " as " ident : tactic
elab_rules : tactic
  | `(tactic| _paco_pcofix_using $lem:term with $rr:ident as $cih:ident) => do
      pacoRunWithContextFallback
        (← `(tactic|
          (apply $lem <;> first
            | pmonauto
            | intro $rr _ $cih)))

macro "_paco_pfold_dispatch" : tactic =>
  `(tactic|
    first
    | apply Paco.paco14_fold
    | apply Paco.paco13_fold
    | apply Paco.paco12_fold
    | apply Paco.paco11_fold
    | apply Paco.paco10_fold
    | apply Paco.paco9_fold
    | apply Paco.paco8_fold
    | apply Paco.paco7_fold
    | apply Paco.paco6_fold
    | apply Paco.paco5_fold
    | apply Paco.paco4_fold
    | apply Paco.paco3_fold
    | apply Paco.paco2_fold
    | apply Paco.paco1_fold
    | apply Paco.paco0_fold)

macro "pfold" : tactic =>
  `(tactic| (intros; _paco_pfold_dispatch))

macro "pstep" : tactic =>
  `(tactic| pfold)

macro "_paco_pmult_dispatch" : tactic =>
  `(tactic|
    first
    | apply Paco.paco14_mult_strong
    | apply Paco.paco13_mult_strong
    | apply Paco.paco12_mult_strong
    | apply Paco.paco11_mult_strong
    | apply Paco.paco10_mult_strong
    | apply Paco.paco9_mult_strong
    | apply Paco.paco8_mult_strong
    | apply Paco.paco7_mult_strong
    | apply Paco.paco6_mult_strong
    | apply Paco.paco5_mult_strong
    | apply Paco.paco4_mult_strong
    | apply Paco.paco3_mult_strong
    | apply Paco.paco2_mult_strong
    | apply Paco.paco1_mult_strong
    | apply Paco.paco0_mult_strong)

macro "pmult" : tactic =>
  `(tactic| (intros; _paco_pmult_dispatch))

syntax "punfold " ident : tactic
macro_rules
  | `(tactic| punfold $h:ident) =>
      `(tactic|
        first
        | replace $h := Paco.paco14_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco13_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco12_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco11_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco10_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco9_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco8_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco7_unfold _ (by pmonauto) _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco6_unfold _ (by pmonauto) _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco5_unfold _ (by pmonauto) _ _ _ _ _ _ $h
        | replace $h := Paco.paco4_unfold _ (by pmonauto) _ _ _ _ _ $h
        | replace $h := Paco.paco3_unfold _ (by pmonauto) _ _ _ _ $h
        | replace $h := Paco.paco2_unfold _ (by pmonauto) _ _ _ $h
        | replace $h := Paco.paco1_unfold _ (by pmonauto) _ _ $h
        | replace $h := Paco.paco0_unfold _ (by pmonauto) _ $h)

macro "_paco_pfold_reverse_dispatch" : tactic =>
  `(tactic|
    first
    | apply Paco.paco14_unfold <;> try pmonauto
    | apply Paco.paco13_unfold <;> try pmonauto
    | apply Paco.paco12_unfold <;> try pmonauto
    | apply Paco.paco11_unfold <;> try pmonauto
    | apply Paco.paco10_unfold <;> try pmonauto
    | apply Paco.paco9_unfold <;> try pmonauto
    | apply Paco.paco8_unfold <;> try pmonauto
    | apply Paco.paco7_unfold <;> try pmonauto
    | apply Paco.paco6_unfold <;> try pmonauto
    | apply Paco.paco5_unfold <;> try pmonauto
    | apply Paco.paco4_unfold <;> try pmonauto
    | apply Paco.paco3_unfold <;> try pmonauto
    | apply Paco.paco2_unfold <;> try pmonauto
    | apply Paco.paco1_unfold <;> try pmonauto
    | apply Paco.paco0_unfold <;> try pmonauto)

macro "pfold_reverse" : tactic =>
  `(tactic| (intros; _paco_pfold_reverse_dispatch))

macro "pstep_reverse" : tactic =>
  `(tactic| pfold_reverse)

syntax "punfold_reverse " ident : tactic
macro_rules
  | `(tactic| punfold_reverse $h:ident) =>
      `(tactic|
        first
        | replace $h := Paco.paco14_fold _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco13_fold _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco12_fold _ _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco11_fold _ _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco10_fold _ _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco9_fold _ _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco8_fold _ _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco7_fold _ _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco6_fold _ _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco5_fold _ _ _ _ _ _ _ $h
        | replace $h := Paco.paco4_fold _ _ _ _ _ _ $h
        | replace $h := Paco.paco3_fold _ _ _ _ _ $h
        | replace $h := Paco.paco2_fold _ _ _ _ $h
        | replace $h := Paco.paco1_fold _ _ _ $h
        | replace $h := Paco.paco0_fold _ _ $h)

macro "pclearbot" : tactic =>
  `(tactic| simp_all [
    Paco.upaco,
    Paco.upaco0, Paco.upaco1, Paco.upaco2, Paco.upaco3, Paco.upaco4,
    Paco.upaco5, Paco.upaco6, Paco.upaco7, Paco.upaco8, Paco.upaco9,
    Paco.upaco10, Paco.upaco11, Paco.upaco12, Paco.upaco13, Paco.upaco14,
    Paco.Bot0, Paco.Bot1, Paco.Bot2, Paco.Bot3, Paco.Bot4, Paco.Bot5,
    Paco.Bot6, Paco.Bot7, Paco.Bot8, Paco.Bot9, Paco.Bot10, Paco.Bot11,
    Paco.Bot12, Paco.Bot13, Paco.Bot14,
    Paco.Union0, Paco.Union1, Paco.Union2, Paco.Union3, Paco.Union4,
    Paco.Union5, Paco.Union6, Paco.Union7, Paco.Union8, Paco.Union9,
    Paco.Union10, Paco.Union11, Paco.Union12, Paco.Union13, Paco.Union14,
    Paco.UnionRel0, Paco.UnionRel1, Paco.UnionRel2, Paco.UnionRel3,
    Paco.UnionRel4, Paco.UnionRel5, Paco.UnionRel6, Paco.UnionRel7,
    Paco.UnionRel8, Paco.UnionRel9, Paco.UnionRel10, Paco.UnionRel11,
    Paco.UnionRel12, Paco.UnionRel13, Paco.UnionRel14])

syntax "pdestruct " ident : tactic
macro_rules
  | `(tactic| pdestruct $h:ident) =>
      `(tactic| punfold $h; cases ($h) <;> pclearbot)

syntax "pinversion " ident : tactic
macro_rules
  | `(tactic| pinversion $h:ident) =>
      `(tactic| punfold $h; cases ($h) <;> subst_vars <;> pclearbot)

syntax "pcofix14 " ident : tactic
macro_rules
  | `(tactic| pcofix14 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco14_acc with r as $cih)

syntax "pcofix14 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix14 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco14_acc with $rr as $cih)

syntax "pcofix14 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix14 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix13 " ident : tactic
macro_rules
  | `(tactic| pcofix13 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco13_acc with r as $cih)

syntax "pcofix13 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix13 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco13_acc with $rr as $cih)

syntax "pcofix13 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix13 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix12 " ident : tactic
macro_rules
  | `(tactic| pcofix12 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco12_acc with r as $cih)

syntax "pcofix12 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix12 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco12_acc with $rr as $cih)

syntax "pcofix12 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix12 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix11 " ident : tactic
macro_rules
  | `(tactic| pcofix11 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco11_acc with r as $cih)

syntax "pcofix11 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix11 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco11_acc with $rr as $cih)

syntax "pcofix11 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix11 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix10 " ident : tactic
macro_rules
  | `(tactic| pcofix10 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco10_acc with r as $cih)

syntax "pcofix10 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix10 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco10_acc with $rr as $cih)

syntax "pcofix10 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix10 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix9 " ident : tactic
macro_rules
  | `(tactic| pcofix9 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco9_acc with r as $cih)

syntax "pcofix9 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix9 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco9_acc with $rr as $cih)

syntax "pcofix9 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix9 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix8 " ident : tactic
macro_rules
  | `(tactic| pcofix8 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco8_acc with r as $cih)

syntax "pcofix8 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix8 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco8_acc with $rr as $cih)

syntax "pcofix8 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix8 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix7 " ident : tactic
macro_rules
  | `(tactic| pcofix7 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco7_acc with r as $cih)

syntax "pcofix7 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix7 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco7_acc with $rr as $cih)

syntax "pcofix7 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix7 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix6 " ident : tactic
macro_rules
  | `(tactic| pcofix6 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco6_acc with r as $cih)

syntax "pcofix6 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix6 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco6_acc with $rr as $cih)

syntax "pcofix6 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix6 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix5 " ident : tactic
macro_rules
  | `(tactic| pcofix5 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco5_acc with r as $cih)

syntax "pcofix5 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix5 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco5_acc with $rr as $cih)

syntax "pcofix5 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix5 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix4 " ident : tactic
macro_rules
  | `(tactic| pcofix4 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco4_acc with r as $cih)

syntax "pcofix4 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix4 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco4_acc with $rr as $cih)

syntax "pcofix4 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix4 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix3 " ident : tactic
macro_rules
  | `(tactic| pcofix3 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco3_acc with r as $cih)

syntax "pcofix3 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix3 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco3_acc with $rr as $cih)

syntax "pcofix3 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix3 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix2 " ident : tactic
macro_rules
  | `(tactic| pcofix2 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco2_acc with r as $cih)

syntax "pcofix2 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix2 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco2_acc with $rr as $cih)

syntax "pcofix2 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix2 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix1 " ident : tactic
macro_rules
  | `(tactic| pcofix1 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco1_acc with r as $cih)

syntax "pcofix1 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix1 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco1_acc with $rr as $cih)

syntax "pcofix1 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix1 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix0 " ident : tactic
macro_rules
  | `(tactic| pcofix0 $cih:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco0_acc with r as $cih)

syntax "pcofix0 " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix0 $cih:ident with $rr:ident) =>
      `(tactic| _paco_pcofix_using Paco.paco0_acc with $rr as $cih)

syntax "pcofix0 " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix0 $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix " ident : tactic
macro_rules
  | `(tactic| pcofix $cih:ident) =>
      `(tactic|
        first
        | pcofix14 $cih
        | pcofix13 $cih
        | pcofix12 $cih
        | pcofix11 $cih
        | pcofix10 $cih
        | pcofix9 $cih
        | pcofix8 $cih
        | pcofix7 $cih
        | pcofix6 $cih
        | pcofix5 $cih
        | pcofix4 $cih
        | pcofix3 $cih
        | pcofix2 $cih
        | pcofix1 $cih
        | pcofix0 $cih)

syntax "pcofix " ident " with " ident : tactic
macro_rules
  | `(tactic| pcofix $cih:ident with $rr:ident) =>
      `(tactic|
        first
        | pcofix14 $cih with $rr
        | pcofix13 $cih with $rr
        | pcofix12 $cih with $rr
        | pcofix11 $cih with $rr
        | pcofix10 $cih with $rr
        | pcofix9 $cih with $rr
        | pcofix8 $cih with $rr
        | pcofix7 $cih with $rr
        | pcofix6 $cih with $rr
        | pcofix5 $cih with $rr
        | pcofix4 $cih with $rr
        | pcofix3 $cih with $rr
        | pcofix2 $cih with $rr
        | pcofix1 $cih with $rr
        | pcofix0 $cih with $rr)

syntax "pcofix " ident " using " term " with " ident : tactic
macro_rules
  | `(tactic| pcofix $cih:ident using $lem:term with $rr:ident) =>
      `(tactic| _paco_pcofix_using $lem with $rr as $cih)

syntax "pcofix " ident " using " term : tactic
macro_rules
  | `(tactic| pcofix $cih:ident using $lem:term) =>
      `(tactic| pcofix $cih using $lem with r)

end Paco
