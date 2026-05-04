# Milestone 3: Gpaco Core Generalization

This milestone fixes the proof-generation strategy for generalized Paco before
adding the remaining `GpacoN.lean` modules. It deliberately does not add
`Gpaco0.lean`, `Gpaco1.lean`, or `Gpaco3.lean` through `Gpaco14.lean`; those are
Milestone 4 deliverables.

## Current Baseline

- `Paco/Gpaco2.lean` is the trusted template. Its declaration surface mirrors
  the local Rocq `gpaco2.v` file, with Lean making the generator `gf` explicit
  where Rocq section variables made it implicit.
- `metasrc/gen_gpaco.py` already emits the full arity-N declaration surface for
  `N >= 3`, but currently uses `by sorry` theorem bodies.
- `Paco/Notation.lean` now provides `Rel0` through `Rel15`, relation operations
  through arity 15, and named transformer helpers `LeTransN`, `UnionTransN`,
  and `InterTransN`.
- `Paco/Paco0.lean`, `Paco/Paco1.lean`, and `Paco/Paco2.lean` through
  `Paco/Paco14.lean` provide the fixed-point lemmas needed by generalized Paco.

## Scratch Validation

The existing Gpaco generator's arity-3 signatures were checked outside the repo:

```bash
python3 metasrc/gen_gpaco.py 3 > /tmp/paco-lean-gpaco3-signatures.lean
lake env lean /tmp/paco-lean-gpaco3-signatures.lean
```

The file type-checked successfully. The only diagnostics were the expected
`declaration uses sorry` warnings. This confirms that the current arity-3
statement shapes are well-typed against the Milestone 2 Paco layer.

## Decision

Generate arity-specific Gpaco proofs from the proven `Gpaco2.lean` template.
Do not introduce a new abstract sigma/unary Gpaco core as the main proof layer.

The reason is practical: almost every `Gpaco2.lean` proof is pointwise in the
relation arguments and only depends on arity-indexed operations:

- relation inclusion: `LeRelN`
- relation union/intersection: `UnionRelN`, `InterRelN`
- transformer inclusion/union: `LeTransN`, `UnionTransN`
- Paco lemmas: `pacoN_mon`, `pacoN_mon_gen`, `pacoN_acc`, `pacoN_fold`,
  `pacoN_unfold`
- Gpaco-local closure lemmas: `rcloN_*`, `gpacoN_*`, `cpnN_*`

Currying to unary relations remains valuable as the implementation basis of the
Paco arity layer, but it should not become the public proof route for Gpaco.
A separate generic Gpaco core would require many wrapper lemmas to recover the
Rocq-style arity-specific theorem names, while the direct template approach
keeps the generated files close to both `Gpaco2.lean` and the Rocq API.

## Proof Families

The generator should replace stubs in this order:

1. `rcloN` closure theory:
   `rcloN_mon_gen`, `rcloN_mon`, `rcloN_clo`, `rcloN_clo_base`,
   `rcloN_rclo`, `rcloN_compose`, and `rcloN_dist`.
2. Basic generalized Paco:
   `gpacoN_def_mon`, monotonicity lemmas, base/guard/closure lemmas,
   step/final/unfold/cofix lemmas, and generalized monotonicity.
3. Compatibility and weak compatibility:
   `compatibleN`, `wcompatibleN`, `rcloN_compat`, `rcloN_wcompat`,
   `compatN_wcompat`, `wcompatN_compat`, and `wcompatN_union`.
4. Companion closure:
   `cpnN`, `cpnN_mon`, `cpnN_greatest`, `cpnN_compat`, `cpnN_wcompat`,
   `cpnN_gupaco`, `cpnN_cpn`, `cpnN_base`, `cpnN_clo`, `cpnN_step`,
   and `cpnN_uclo`.
5. Respectful closure classes:
   `wrespectfulN`, `prespectfulN`, `grespectfulN`, `gf'N`,
   `compatible'N`, all `*_compatible'` lemmas, all `*_companion` lemmas,
   and all `*_uclo` lemmas.

This order follows dependency order in `Gpaco2.lean` and keeps longer proofs,
especially companion/respectful proofs, from blocking the basic Gpaco layer.

## Arity Handling

- Arities `3..14` should be generated mechanically from the same template.
- Arity `1` should use the same public theorem names as Rocq's `gpaco1.v`, but
  it needs its own module because its type parameters differ from `Gpaco2.lean`.
- Arity `0` needs a special path, either by extending `metasrc/leanlib.py` to
  support zero binders or by writing a small hand-shaped module. It must still
  expose Rocq-parity names such as `rclo0`, `gpaco0`, `gupaco0`, and `cpn0`.
- `Paco/GpacoAll.lean` should stay arity-2-only until all generated Gpaco files
  compile without `sorry`.

## Generator Requirements For Milestone 4

- Replace `theorem_stub` use in `metasrc/gen_gpaco.py` with proof-body
  templates derived from `Paco/Gpaco2.lean`.
- Keep generated theorem statements aligned with the scratch-validated current
  signatures unless a proof forces a smaller statement correction.
- Use named transformer helpers `LeTransN` and `UnionTransN`; do not reintroduce
  the old transformer notation collision around `<3=`.
- Add a file-output mode to `gen_gpaco.py`, matching the workflow already used
  by the Paco generator.
- Generate and check `Gpaco3.lean` first. After it builds without `sorry`,
  generate `Gpaco4.lean` through `Gpaco14.lean`.
- Add `Gpaco0.lean` and `Gpaco1.lean`, then expand `GpacoAll.lean`.

## Non-Goals

- Full tactic parity remains Milestone 5.
- Porting `examples.v` and `example_upto.v` remains Milestone 6.
- Lean-native codata/coinductive experiments remain outside Paco parity.
- A new generic Gpaco core can be reconsidered later only if generated proof
  maintenance becomes harder than the wrapper layer it would require.

## Milestone 3 Completion Criteria

Milestone 3 is complete when the project records this strategy and Milestone 4
can start with a concrete implementation order. The source tree should still
avoid generated `GpacoN.lean` files with `sorry` bodies.
