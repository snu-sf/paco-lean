# Paco Lean Tactic Compatibility Matrix

This file records the current tactic review so future work does not duplicate
already implemented wrappers. The status labels are about Rocq compatibility:

- `covered`: the Lean tactic already provides the public behavior expected by
  current examples and smoke tests;
- `partial`: the name exists, but Rocq behavior is only approximated;
- `missing`: the Rocq feature or role has no Lean counterpart yet;
- `extra`: useful Lean helper, not a Rocq public tactic.

The corresponding test plan is in `TACTIC_COMPATIBILITY_TEST_PLAN.md`.

Milestone C2 decision: direct generated dispatch is the Lean replacement for
Rocq `paco_class` theorem selection on the generated arity-`0..14` surface.
The class layer itself remains unported unless a later proof needs extension
outside that surface.

## Implemented Lean Surface

| Lean tactic | Rocq counterpart | Status | Notes |
|---|---|---|---|
| `pmonauto` | `pmonauto`, `eauto with paco` subset | partial | Handles common monotonicity and simple inclusion goals; not a full Rocq hint database. |
| `pfold` | `pfold` | partial | C2 theorem selection covered by direct dispatch; remaining gap is `under_forall` context behavior. |
| `pstep` | `pstep` | partial | Alias of `pfold`, as in Rocq. Same context caveat. |
| `punfold H` | `punfold H` | partial | C2 theorem selection covered by direct dispatch; remaining gap is full `eauto with paco` side-goal behavior. |
| `pmult` | `pmult` | partial | C2 theorem selection covered by direct dispatch. |
| `pfold_reverse` | `pfold_reverse` | partial | Name and arity dispatch exist; needs tests for Rocq-style target shapes. |
| `pstep_reverse` | `pstep_reverse` | partial | Alias of `pfold_reverse`, as in Rocq. |
| `punfold_reverse H` | `punfold_reverse H` | partial | Name and dispatch exist; needs tests against hypothesis shapes. |
| `pclearbot` | `pclearbot`, `pclearbotH` role | partial | Current implementation is broad `simp_all`; Rocq has targeted hypothesis cleanup through `pclearbotH`. |
| `pdestruct H` | `pdestruct H` | partial | Current implementation is `punfold; cases; pclearbot`, matching the broad idea. |
| `pinversion H` | `pinversion H` | partial | Currently aliases `pdestruct`; Rocq uses `inversion`, so equality/refinement behavior may be missing. |
| `pcofix0` ... `pcofix14` | `pcofix0` ... `pcofix14 using lem with r` plus generated support | partial | Direct forms and `using` forms exist; Rocq `paco_preN`/`paco_postN` cleanup is not ported. |
| `pcofix CIH` / `pcofix CIH with r` | `pcofix CIH [with r]` | partial | Applies direct arity accumulation lemmas; lacks full context-generalizing plumbing. |
| `pcofix CIH using lem [with r]` | same | partial | Applies supplied lemma, but does not yet infer arity and run Rocq-style pre/post processing. |
| `gmonauto` | no direct Rocq tactic | extra | Lean helper for gpaco companion compatibility side goals. |
| `ginit` | `ginit` | partial | Direct arity dispatch exists; needs validation against Rocq `under_forall` and target-shape behavior. |
| `gbase` | `gbase` | partial | Direct arity dispatch exists. |
| `gclo` | `gclo` | partial | Direct arity dispatch exists. |
| `grclo` | `grclo` | partial | Direct arity dispatch exists. |
| `gstep` | `gstep` | partial | Direct arity dispatch exists; standard side goals handled by current automation in smoke tests. |
| `gfinal` | `gfinal` | partial | Direct arity dispatch exists. |
| `gunfold H` | `gunfold H` | partial | Direct arity dispatch exists; relies on current monotonicity automation. |
| `gunfoldbot H` | `gunfoldbot H` | partial | Direct arity dispatch exists; relies on `gmonauto`. |
| `gupaco` | `gupaco` | partial | Direct arity dispatch exists. |
| `gpaco` | `gpaco` | partial | Direct arity dispatch exists. |
| `guclo H` | `guclo H` | partial | Direct arity dispatch exists; needs more `example_upto`-style parity tests. |
| `glecpn` | `glecpn` | partial | Direct arity dispatch exists. |
| `gcofix0` ... `gcofix14` | generated `gcofix` through `gpacoN_cofix` | partial | Direct forms exist; Rocq routes through `pcofix` with pre/post processing. |
| `gcofix CIH` / `gcofix CIH with r` | `gcofix CIH [with r]` | partial | Direct arity dispatch exists; `gcofix_old` fallback not ported. |
| `gcofix CIH using lem [with r]` | no separate public Rocq syntax, but mirrors pcofix escape hatch | covered | Lean convenience already smoke-tested. |
| `gupaco_mon H` | no Rocq public tactic found | extra | Lean convenience. |
| `gpaco_mon H` | no Rocq public tactic found | extra | Lean convenience. |

## Rocq Helper Roles

| Rocq feature or role | Lean status | Next action |
|---|---|---|
| `paco_class`, `pacoacc`, `pacomult`, `pacofold`, `pacounfold` | intentionally replaced by direct dispatch for arities `0..14` | Revisit only if a later proof needs extension beyond generated arities. |
| `HintDb paco`, `eauto with paco` | partial | Milestone C6 inventories hint uses and extends `pmonauto`/`gmonauto` only where needed. |
| `under_forall` | partial | Milestones C3 and C5 port or replace its public effect on universally quantified goals. |
| `_paco_mark`, `_paco_foo` | missing | Needed only if we port Rocq-style context marking for cofix setup. |
| `paco_ex`, `paco_and` | missing | Needed for faithful context generalization/reconstruction in cofix setup. |
| `paco_generalize_hyp`, `paco_destruct_hyp`, `paco_revert_hyp` | missing | Milestone C4 covers the user-visible cofix behavior. |
| `paco_pre0` ... `paco_pre14` | missing | Milestone C4. |
| `paco_post0` ... `paco_post14` | missing | Milestone C4. |
| `paco_post_matchN`, `paco_post_simpN`, `paco_simp_hypN` | missing | Milestone C4, especially for clean coinduction hypotheses. |
| generic Rocq `pcofix` arity inference from `lem` type | partial | Lean generic `using` form currently applies `lem` directly; Milestone C4 decides how to recover Rocq behavior. |
| `pclearbotH H` | missing as public/internal targeted helper | Milestone C3 decides whether to expose or keep internal while matching `pclearbot` behavior. |
| Rocq `pinversion H` | partial | Milestone C3 tests whether Lean needs stronger behavior than `cases`. |
| `gcofix_old` | missing | Milestone C5 decides whether a fallback is still needed in Lean and ports it if proof scripts depend on it. |
| gpaco target detection through `context[pacoN]` and `context[gpacoN]` | partial | Milestone C5 validates direct dispatch against translated scripts. |
