# Paco Lean Future Work

This file tracks work intentionally outside the finalized arity-2 port. The
current arity-2 Lean library (`Paco/Notation.lean`, `Paco/Paco.lean`,
`Paco/Paco2.lean`, `Paco/Gpaco2.lean`, `Paco/Tactic.lean`,
`Paco/GpacoTactic.lean`, `Paco/GpacoAll.lean`, and `Paco/Tutorial.lean`) is the
validated hand-written scope.

## Full Arity Coverage

- Port/prove `paco0` and generalized paco arities `gpaco0` and `gpaco1`.
- Generate and prove `Paco3.lean` through `Paco14.lean`.
- Generate and prove `Gpaco3.lean` through `Gpaco14.lean`.
- Decide the global notation story before exposing higher arities. The current
  hand-written arity-2 port uses `<3=` for relation-transformer inclusion over
  `Rel2`; generated arity-3 relations need a non-conflicting API.

## Aggregate Modules

- Add a full `Paco/PacoAll.lean` once all paco arities are available.
- Expand `Paco/GpacoAll.lean` from the current arity-2 aggregate to the full
  `gpaco0` through `gpaco14` aggregate.
- Update top-level `Paco.lean` imports once full all-arity modules are proved.

## Generated Proof Debt

- Replace generated `by sorry` theorem bodies from `metasrc/gen_paco.py` and
  `metasrc/gen_gpaco.py` with proofs.
- Keep generated declaration names and statement shapes aligned with the
  hand-written arity-2 API before investing in proof generation.
- Add a generator validation target that builds generated files without
  importing them into the main hand-written library until the proofs are ready.

## Tactic Parity Beyond Arity 2

- Extend `pfold`, `punfold`, `pmult`, `pcofix`, `ginit`, `gstep`, `gfinal`,
  `gunfold`, `gunfoldbot`, `gupaco`, `gpaco`, `guclo`, `glecpn`, and `gcofix`
  to dispatch over all supported arities.
- Decide whether future all-arity dispatch should stay as direct `first`
  branches or use `PacoClass`-style typeclass lookup for extensibility.
- Port the full Rocq `pcofix CIH using lemma with r` behavior if Lean users need
  custom accumulation lemmas and the same context-generalizing workflow.
- Port the analogous full `gcofix` context-generalizing behavior if the
  lightweight arity-2 wrapper becomes insufficient.

## Rocq Ltac Plumbing And Hints

- Decide whether any of Rocq's internal Ltac plumbing has a useful Lean analogue:
  `under_forall`, `_paco_mark*`, `paco_revert_hyp`, and related context
  management helpers are currently not ported.
- Keep replacing Rocq hint-database behavior with explicit Lean automation
  (`pmonauto`, `solve_by_elim`, and local proof terms) unless a real use case
  justifies a broader automation layer.

## Examples And Compatibility

- Port upstream `examples.v` and `example_upto.v` once the required arities and
  generalized-paco wrappers are available.
- Add small smoke tests for tactic wrappers as a separate test target if the
  project grows beyond the current tutorial validation.
- Maintain `mapping.md` as the source-of-truth audit table whenever future
  arities or examples are added.
