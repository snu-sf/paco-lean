# Paco Lean Future Tasks

The core port is complete for the current parity target: Paco and generalized
Paco arities `0..14`, tactics, tutorial validation, and both example files.
This file tracks tasks that are intentionally outside that completed core.

## Generator Maintenance

- Add a checked regeneration target that runs `metasrc` into a temporary copy
  and verifies that regenerated modules still build.
- Keep generated declaration names aligned with the hand-written arity-2 API
  whenever the template changes.
- Keep `metasrc/README.md` synchronized with generator behavior.

## Tactic Ergonomics

- Port Rocq's full `pcofix CIH using lemma with r` behavior only if downstream
  proofs need custom accumulation lemmas and context-generalizing automation.
- Port the analogous full `gcofix` context-generalizing behavior only if the
  direct `gcofix` wrappers are too weak for real examples.
- Consider a `PacoClass`-style extensibility layer only if users need tactic
  dispatch beyond the generated arities.

## Rocq Ltac Plumbing And Hints

- Decide whether Rocq's internal Ltac helpers have useful Lean analogues:
  `under_forall`, `_paco_mark*`, `paco_revert_hyp`, and related context
  management helpers are not ported.
- Keep replacing Rocq hint-database behavior with explicit Lean automation
  unless a real use case justifies a broader automation layer.

## Tests And Packaging

- Add small tactic smoke tests as a separate test target if the project grows
  beyond the current tutorial and example validation.
- Add CI-style commands for `lake build`, placeholder scan, generator
  regeneration, and `git diff --check`.
- Maintain `PORTING_SUMMARY.md` whenever the local Rocq parity target changes.

## Outside Paco Parity

- Lean-native coinductive syntax or codata support is outside the current Paco
  port. It can be explored later, but the current tutorial and examples do not
  require it.
