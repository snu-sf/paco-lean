# Paco Lean Future Tasks

The core port is complete for the current parity target: Paco and generalized
Paco arities `0..14`, tactics, tutorial validation, and both example files.
This file tracks tasks that are intentionally outside that completed core.

The Rocq-compatibility tactic pass is documented in
`tactic_improvement_plan.md` and `tactic_compatibility_matrix.md`. Check those
notes before starting unrelated generator, packaging, or coinduction
experiments.

## Completed Stability Milestones

These milestones describe the stable port checkpoint that existed before the
new compatibility track started.

### Milestone 1: Stability Checkpoint

- Status: completed.
- `lake build` passed at the stable checkpoint.
- Placeholder scans found no `sorry`, `admit`, custom `axiom`, or `unsafe`.
- `.gitignore` excludes Lean/Lake build byproducts and local tool caches while
  keeping reproducibility files tracked.

### Milestone 2: Tactic Smoke Tests

- Status: implemented in `src/Paco/tactic_smoke.lean`.
- Add focused tests for current Rocq-like tactic workflows before changing the
  tactics.
- Cover common `pfold`/`punfold`/`pmult` and `ginit`/`gstep`/`gfinal` flows.
- Keep pending tests for remaining ergonomic gaps documented rather than
  imported as failing declarations until their milestones start.

### Milestone 3: `pcofix` Ergonomics

- Status: implemented for explicit accumulation lemmas.
- Port the practical subset of Rocq's `pcofix CIH using lemma with r` workflow.
- Keep the existing direct arity-dispatch wrappers intact.
- Prefer additive syntax and helper lemmas over changing the proved Paco core.

### Milestone 4: `gcofix` Ergonomics

- Status: implemented for explicit accumulation lemmas.
- Improve generalized-Paco cofix setup for the same style of proof scripts.
- Check the result against `ExampleUpto.lean` and small dedicated smoke tests.
- Keep changes additive unless a concrete test shows that the theorem surface
  is too weak.

### Milestone 5: Automation Review

- Status: completed. Direct dispatch remains sufficient for the current
  arity-`0..14` port; no `PacoClass`-style layer is needed yet. `gmonauto`
  was added for generated gpaco companion-compatibility side goals.

## Tactic Compatibility Follow-Up

- See `tactic_improvement_plan.md` for the completed C0-C7 milestones.
- See `tactic_compatibility_matrix.md` for the reviewed tactic surface and the
  remaining partial Rocq helper roles.
- Future scripts can still revisit `PacoClass`-style theorem selection, hint
  automation, and context-revert plumbing if they expose gaps beyond the
  representative validation files.

## Generator Maintenance

- Add a checked regeneration target that runs `metasrc` into a temporary copy
  and verifies that regenerated modules still build.
- Keep generated declaration names aligned with the hand-written arity-2 API
  whenever the template changes.
- Keep `docs/metasrc.md` synchronized with generator behavior.

## Rocq Ltac Plumbing And Hints

- Finish any Rocq Ltac helper behavior that translated scripts still need.
  Current Paco tactics cover `under_forall` for fold-style tactics and existing
  local-context reversion for `pcofix`; full `paco_preN` sigma packaging remains
  an unported edge case for future scripts that need the literal Rocq shape.
- Add focused tests for `gclo`, `grclo`, `gupaco`, `gpaco`, and `glecpn` if
  future group scripts use those tactics directly. The original Rocq
  validation files do not exercise them directly.
- Keep replacing Rocq hint-database behavior with focused Lean automation.
  C6 covers `[paco]` monotonicity hints plus generated `gpacoN_def_mon` and
  `cpnN_wcompat` side goals. If later translated scripts truly depend on
  Rocq's constructor-style `Hint Constructors gpacoN` search, add a focused
  tactic for that shape rather than broadening default `gmonauto`.

## Tests And Packaging

- Add small tactic smoke tests as a separate test target if the project grows
  beyond the current tutorial and example validation.
- Add CI-style commands for `lake build`, placeholder scan, generator
  regeneration, and `git diff --check`.
- Maintain `porting_summary.md` whenever the local Rocq parity target changes.

## Outside Paco Parity

- Lean-native coinductive syntax or codata support is outside the current Paco
  port. It can be explored later, but the current tutorial and examples do not
  require it.
