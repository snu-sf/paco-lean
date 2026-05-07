# Paco Lean

Lean port of the Rocq Paco library. The current parity target covers Paco and
generalized Paco arities `0..14`, Rocq-oriented tactic wrappers, and the local
tutorial/example validation ports.

## Documentation

- [PORTING_SUMMARY.md](PORTING_SUMMARY.md) gives the high-level Rocq-to-Lean
  source map and the main semantic differences.
- [DETAILS.md](DETAILS.md) keeps the maintained implementation notes for the
  library layout, generated arities, gpaco proof structure, tactics, and
  examples.
- [FUTURE_TASKS.md](FUTURE_TASKS.md) tracks work that is outside the completed
  core port.
- [TACTIC_IMPROVEMENT_PLAN.md](TACTIC_IMPROVEMENT_PLAN.md),
  [TACTIC_COMPATIBILITY_MATRIX.md](TACTIC_COMPATIBILITY_MATRIX.md), and
  [TACTIC_COMPATIBILITY_TEST_PLAN.md](TACTIC_COMPATIBILITY_TEST_PLAN.md)
  document the Rocq tactic compatibility pass and remaining tactic edge cases.
- [metasrc/README.md](metasrc/README.md) is the generator-local usage guide.
