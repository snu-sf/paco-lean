# Paco Lean Tactic Improvement Plan

The current stable tactic checkpoint is the post-Milestone-5 state: generated
arity dispatch, explicit `pcofix`/`gcofix` accumulation forms, `using` forms for
supplied accumulation lemmas, tactic smoke tests, and `gmonauto` for generated
gpaco companion-compatibility side goals.

This plan should be handled before unrelated future work such as generator
maintenance, CI packaging, or Lean-native coinduction experiments.

## Principles

- Keep changes example-driven. Add or improve automation only when a real proof
  or a smoke test demonstrates the need.
- Prefer additive tactic syntax and helper macros over changing Paco/gpaco
  theorem statements.
- Keep the generated arity-`0..14` dispatch model unless proofs need dispatch
  outside the generated library surface.
- Keep failing or aspirational tactic behavior documented, not imported as a
  failing declaration.
- Validate every tactic milestone with `lake build`, tactic smoke tests, a
  placeholder scan, and `git diff --check`.

## Milestone T1: Parity Audit

- Compare the Lean tactic surface against Rocq `pacotac.v`, `gpacotac.v`, and
  the public tutorial/example workflows.
- Classify gaps into:
  - already covered by Lean syntax;
  - useful convenience;
  - Rocq Ltac plumbing that should stay unported unless a proof needs it.
- Record the result in `PORTING_SUMMARY.md` and keep `TACTIC_IMPROVEMENT_PLAN.md`
  synchronized with the chosen priorities.

## Milestone T2: Destruction And Inversion Ergonomics

- Improve `pdestruct` and `pinversion` only around common Paco proof shapes.
- Check whether users still need to manually introduce monotonicity hypotheses
  before `punfold`, `pdestruct`, or `pinversion`.
- Add smoke tests for the expected names and goal shapes before changing tactic
  expansion.
- Avoid recreating Rocq's full hypothesis marking and context-revert machinery
  unless a concrete Lean proof gets blocked by its absence.

## Milestone T3: Cofix Setup Ergonomics

- Re-evaluate `pcofix` and `gcofix` after more example proofs are ported.
- Consider optional helper syntax for the common pattern:
  introduce parameters, name the accumulation relation, name the coinduction
  hypothesis, and expose the original goal relation.
- Keep `pcofix ... using ...` and `gcofix ... using ...` as the explicit escape
  hatch for non-default accumulation lemmas.
- Do not add implicit context generalization until there is a proof where the
  explicit Lean script is materially worse.

## Milestone T4: Upto And Closure Workflow

- Review `gbase`, `gclo`, `grclo`, `guclo`, `glecpn`, `gupaco`, and `gpaco`
  usage in `ExampleUpto.lean` and future examples.
- Add small wrappers only if a repeated proof pattern appears around companion
  closure, rclo composition, or `gpaco*_uclo`.
- Keep `gmonauto` narrow: generated gpaco compatibility and Paco monotonicity,
  not a broad hint database.

## Milestone T5: Error Quality And Documentation

- Add short tactic examples to `DETAILS.md` for the stable forms:
  `pcofix ... using ...`, `gcofix ... using ...`, `ginit`, `gunfoldbot`, and
  `gmonauto`.
- Where Lean parser failures are confusing, prefer one or two supported syntax
  variants over many aliases.
- Keep `Paco/TacticSmoke.lean` as the executable reference for supported
  tactic workflows.

## Non-Goals For Now

- No `PacoClass`-style dispatch layer unless generated arity dispatch becomes a
  real limitation.
- No broad Rocq hint-database clone.
- No full port of internal Ltac helpers such as `_paco_mark*`,
  `paco_revert_hyp`, or `under_forall` without a concrete blocked proof.
- No changes to the Paco/gpaco theorem surface just to make tactics shorter.
