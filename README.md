# Paco Lean

Lean port of the Rocq Paco library. The current parity target covers Paco and
generalized Paco arities `0..14`, Rocq-oriented tactic wrappers, and the local
tutorial/example validation ports.

## Documentation

- [porting_summary.md](docs/porting_summary.md) gives the high-level Rocq-to-Lean
  source map and the main semantic differences.
- [details.md](docs/details.md) keeps the maintained implementation notes for the
  library layout, generated arities, gpaco proof structure, tactics, and
  examples.
- [future_tasks.md](docs/future_tasks.md) tracks work that is outside the completed
  core port.
- [tactic_improvement_plan.md](docs/tactic_improvement_plan.md),
  [tactic_compatibility_matrix.md](docs/tactic_compatibility_matrix.md), and
  [tactic_compatibility_test_plan.md](docs/tactic_compatibility_test_plan.md)
  document the Rocq tactic compatibility pass and remaining tactic edge cases.
- [metasrc.md](docs/metasrc.md) is the generator usage guide.
