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
| `pmonauto` | `pmonauto`, `eauto with paco` subset | covered | C6 adds the `[paco]` hint attribute plus generated Paco monotonicity fallback. |
| `pfold` | `pfold` | covered | Direct dispatch plus C3 universal-binder introduction. |
| `pstep` | `pstep` | covered | Alias of `pfold`, as in Rocq. |
| `punfold H` | `punfold H` | covered | Direct dispatch plus C6 `[paco]` monotonicity hints for unfold side goals. |
| `pmult` | `pmult` | covered | Direct dispatch plus C3 universal-binder introduction. |
| `pfold_reverse` | `pfold_reverse` | covered | Direct dispatch plus C3 universal-binder introduction. |
| `pstep_reverse` | `pstep_reverse` | covered | Alias of `pfold_reverse`, as in Rocq. |
| `punfold_reverse H` | `punfold_reverse H` | covered | Focused arity-1 hypothesis-shape smoke test added in C3. |
| `pclearbot` | `pclearbot`, `pclearbotH` role | covered | Public cleanup role covered by unfolding `upaco`, `upacoN`, `UnionRelN`, `UnionN`, and `BotN`. |
| `pdestruct H` | `pdestruct H` | partial | Current implementation is `punfold; cases; pclearbot`, matching the broad idea. |
| `pinversion H` | `pinversion H` | covered | C3 gives it a distinct unfold/cases/substitution cleanup sequence. |
| `pcofix0` ... `pcofix14` | `pcofix0` ... `pcofix14 using lem with r` plus generated support | partial | C4 adds existing-local context reversion/restoration for all forms; full Rocq sigma packaging is not literal. |
| `pcofix CIH` / `pcofix CIH with r` | `pcofix CIH [with r]` | partial | Direct relation-level behavior plus C4 introduced-local context support. |
| `pcofix CIH using lem [with r]` | same | partial | Supplied lemma is applied through the C4 context wrapper; arity-2 introduced-local shape is smoke-tested. |
| `gmonauto` | `eauto with paco` gpaco side-goal role | covered | Lean helper using `[paco]`, `gpacoN_def_mon`, and `cpnN_wcompat`; constructor-style hints stay explicit tactics. |
| `ginit` | `ginit` | covered | Direct arity dispatch plus C5 universal-binder introduction. |
| `gbase` | `gbase` | covered | Direct arity dispatch plus C5 universal-binder introduction. |
| `gclo` | `gclo` | partial | Direct arity dispatch plus C5 universal-binder introduction; needs translated closure-script validation. |
| `grclo` | `grclo` | partial | Direct arity dispatch plus C5 universal-binder introduction; needs translated closure-script validation. |
| `gstep` | `gstep` | covered | Direct arity dispatch plus C5 universal-binder introduction; standard side goals handled in smoke tests. |
| `gfinal` | `gfinal` | covered | Direct arity dispatch plus C5 universal-binder introduction. |
| `gunfold H` | `gunfold H` | covered | Direct arity dispatch plus C6 monotonicity hints. |
| `gunfoldbot H` | `gunfoldbot H` | covered | Direct arity dispatch plus C6 `gmonauto` companion-compatibility hints. |
| `gupaco` | `gupaco` | partial | Direct arity dispatch plus C5 universal-binder introduction; not used directly by original validation scripts. |
| `gpaco` | `gpaco` | partial | Direct arity dispatch plus C5 universal-binder introduction; not used directly by original validation scripts. |
| `guclo H` | `guclo H` | covered | Direct arity dispatch plus C5 universal-binder introduction and C6 side-goal automation. |
| `glecpn` | `glecpn` | partial | Direct arity dispatch exists; not used directly by original validation scripts. |
| `gcofix0` ... `gcofix14` | generated `gcofix` through `gpacoN_cofix` | partial | Direct forms solve monotonicity before introducing CIH; Rocq routes through `pcofix` with fuller pre/post processing. |
| `gcofix CIH` / `gcofix CIH with r` | `gcofix CIH [with r]` | covered | Direct arity dispatch plus C5 `gcofix_old` alias are smoke-tested. |
| `gcofix CIH using lem [with r]` | no separate public Rocq syntax, but mirrors pcofix escape hatch | covered | Lean convenience already smoke-tested. |
| `gupaco_mon H` | no Rocq public tactic found | extra | Lean convenience. |
| `gpaco_mon H` | no Rocq public tactic found | extra | Lean convenience. |

## Rocq Helper Roles

| Rocq feature or role | Lean status | Next action |
|---|---|---|
| `paco_class`, `pacoacc`, `pacomult`, `pacofold`, `pacounfold` | intentionally replaced by direct dispatch for arities `0..14` | Revisit only if a later proof needs extension beyond generated arities. |
| `HintDb paco`, `eauto with paco` | partial replacement | C6 adds `[paco]` hints plus generated monotonicity/compatibility side-goal automation; constructor-style proof search remains explicit. |
| `under_forall` | covered for Paco public tactics | C3 covers `pfold`, `pstep`, `pmult`, `pfold_reverse`, and `pstep_reverse`; C5 covers the gpaco surface tactics. |
| `_paco_mark`, `_paco_foo` | intentionally replaced for current public behavior | C4 uses Lean elaborator state instead of marker hypotheses. |
| `paco_ex`, `paco_and` | partial replacement | Existing local context is reverted/restored; full Rocq sigma packaging remains a future-script edge case. |
| `paco_generalize_hyp`, `paco_destruct_hyp`, `paco_revert_hyp` | partial replacement | C4 covers the user-visible existing-local cofix behavior. |
| `paco_pre0` ... `paco_pre14` | partial replacement | C4 wrapper works for direct and introduced-local smoke tests; not a literal generated pre tactic. |
| `paco_post0` ... `paco_post14` | partial replacement | C4 restores original local names after applying the accumulation lemma. |
| `paco_post_matchN`, `paco_post_simpN`, `paco_simp_hypN` | partial replacement | Usable CIH is smoke-tested for arity 2; broader Rocq cleanup remains an unported edge case. |
| generic Rocq `pcofix` arity inference from `lem` type | partial | Lean generic `using` form applies `lem` through C4 context wrapping; tested for arity 2. |
| `pclearbotH H` | replaced by stronger public `pclearbot` simplification | No separate Lean helper exposed. |
| Rocq `pinversion H` | covered by public `pinversion` | Implemented as unfold/cases/substitution cleanup. |
| `gcofix_old` | covered as alias | Lean exposes the name and routes it through current `gcofix` dispatch. |
| gpaco target detection through `context[pacoN]` and `context[gpacoN]` | partial | C5 direct dispatch is smoke-tested; C7 validates translated scripts. |
