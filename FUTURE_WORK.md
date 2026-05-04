# Paco Lean Future Work

This file tracks work intentionally outside the proved Paco/Gpaco core. The
current Lean core covers Paco and generalized Paco arities `0..14` and builds
without `sorry`, `admit`, or custom `axiom`.

## Core Arity Maintenance

- Keep generated `PacoN.lean` and `GpacoN.lean` modules reproducible from
  `metasrc/`.
- Keep the named transformer-helper convention (`LeTransN`, `UnionTransN`,
  `InterTransN`) rather than reusing relation notation for transformers.

## Generated Proof Maintenance

- Keep generated declaration names and statement shapes aligned with the
  hand-written arity-2 API.
- Add a generator validation target that regenerates files and checks that the
  generated output stays buildable.

## Tactic Ergonomics Beyond Direct Dispatch

- Keep the current direct `first`-branch tactic dispatch as the baseline for
  arities `0..14`. It is explicit, fast to elaborate, and matches the generated
  theorem names.
- Consider active `PacoClass`-style typeclass dispatch only if external users
  need extensibility beyond the generated arities.
- Port the full Rocq `pcofix CIH using lemma with r` behavior only if the
  examples or downstream code need custom accumulation lemmas and the same
  context-generalizing workflow.
- Port the analogous full `gcofix` context-generalizing behavior only if the
  direct `gcofix` wrappers are too weak for real examples.

## Rocq Ltac Plumbing And Hints

- Decide whether any of Rocq's internal Ltac plumbing has a useful Lean analogue:
  `under_forall`, `_paco_mark*`, `paco_revert_hyp`, and related context
  management helpers are currently not ported.
- Keep replacing Rocq hint-database behavior with explicit Lean automation
  (`pmonauto`, `solve_by_elim`, and local proof terms) unless a real use case
  justifies a broader automation layer.

## Examples And Compatibility

- Complete the remaining theorem chain from `examples.v`:
  `nonzero_not_infzeros`, `seq_infzeros_imply`, `seq_zeros_star_imply`,
  `seq_implies_gseq`, `gseq_implies_seq`, `gseq_trans`, and `seq_trans`.
- Keep `ExampleUpto.lean` as the focused companion/uclo smoke test for `ginit`,
  `gstep`, `gfinal`, and `gpaco2_uclo`.
- Add small smoke tests for tactic wrappers as a separate test target if the
  project grows beyond the current tutorial validation.
- Maintain `mapping.md` as the source-of-truth audit table whenever future
  arities or examples are added.
