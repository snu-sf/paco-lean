# Paco Lean Details

This file keeps the essential design notes from the old milestone, audit, and
proof-handoff documents. It is the place to look when maintaining the port.

## Library Layout

- `src/Paco/paconotation.lean` defines relation families, relation operations, sigma
  encodings, and curry/uncurry helpers.
- `src/Paco/paco.lean` is the unary fixed-point core.
- `src/Paco/paco0.lean`, `src/Paco/paco1.lean`, and `src/Paco/paco2.lean` are hand-shaped
  base arities.
- `src/Paco/paco3.lean` through `src/Paco/paco14.lean` are generated from `metasrc`.
- `src/Paco/gpaco2.lean` is the trusted generalized-Paco proof template.
- `src/Paco/gpaco0.lean`, `src/Paco/gpaco1.lean`, and `src/Paco/gpaco3.lean` through
  `src/Paco/gpaco14.lean` follow the arity-specific Gpaco surface.
- `src/Paco/pacotac.lean` and `src/Paco/gpacotac.lean` provide the tactic wrappers.
- `src/Paco/tutorial.lean`, `src/Paco/example_upto.lean`, and `src/Paco/examples.lean` are
  validation ports.

## Arity Strategy

The target arities are `0..14`, matching the Rocq Paco library. The notation
layer also defines relation helpers through arity 15 because an arity-14
transformer has one more relation-shaped argument at the notation level.

Arity 2 remains the readable hand-written template. Higher arity Paco modules
reduce to the unary core through generated curry/uncurry wrappers. Higher arity
Gpaco modules are generated from the arity-2 proof shape rather than through a
new abstract generic Gpaco core. This keeps public theorem names and statement
shapes close to Rocq.

Transformer helpers intentionally have names such as `LeTransN`,
`UnionTransN`, and `InterTransN`. This avoids overloading conflicts with
relation notation such as `<3=`.

## Gpaco Proof Structure

`src/Paco/gpaco2.lean` is the proof guide for all generalized Paco arities. The
important dependency order is:

1. `rcloN` closure basics:
   `rcloN_mon_gen`, `rcloN_mon`, `rcloN_clo`, `rcloN_clo_base`,
   `rcloN_rclo`, `rcloN_compose`, `rcloN_dist`.
2. Basic generalized Paco:
   `gpacoN_def_mon`, monotonicity, base/guard/closure, step/final,
   unfold/cofix, and generalized monotonicity.
3. Compatibility:
   `compatibleN`, `wcompatibleN`, `rcloN_compat`, `rcloN_wcompat`,
   `compatN_wcompat`, `wcompatN_compat`, `wcompatN_union`.
4. Soundness and distribution:
   `gpacoN_compat_init`, `gpacoN_init`, `gpacoN_unfold_bot`,
   `gpacoN_dist`, `gpacoN_dist_reverse`.
5. Companion:
   `cpnN`, `cpnN_mon`, `cpnN_greatest`, `cpnN_compat`, `cpnN_wcompat`,
   `cpnN_gupaco`, `cpnN_cpn`, `cpnN_base`, `cpnN_clo`, `cpnN_step`,
   `cpnN_uclo`.
6. Respectful closures:
   `wrespectfulN`, `prespectfulN`, `grespectfulN`, `gf'N`,
   `compatible'N`, the `*_compatible'` lemmas, the `*_companion` lemmas,
   and the `*_uclo` lemmas.

Useful proof tactics are usually direct: try `pacoN_fold`/`pacoN_unfold` before
unfolding `pacoN`, and use `gpacoN_unfold`, `gpacoN_cofix`,
`gpacoN_gupaco`, `rcloN_rclo`, and `rcloN_compose` before expanding
definitions.

## Tactic Design

The Lean tactics are deliberately explicit. They try concrete arity lemmas from
arity 14 down to arity 0. This is simple to inspect, fast enough for the port,
and avoids recreating Rocq's typeclass-and-hint-database machinery too early.

The direct `pcofix` and `gcofix` wrappers introduce an accumulation relation
and apply the matching `pacoN_acc` or `gpacoN_cofix` theorem. They support the
`with r` naming form. `pcofix CIH using lemma with r` and
`gcofix CIH using lemma with r` are also available for explicit accumulation
lemmas. Paco `pcofix` forms now also preserve an existing local context by
reverting it before the accumulation lemma and restoring the original local
names afterward. The remaining Rocq gap is full `paco_preN` sigma packaging for
every `pcofix; intros` shape.

Gpaco target tactics mirror the same binder-introduction convention where Rocq
uses `under_forall`: `ginit`, `gbase`, `gclo`, `grclo`, `gstep`, `gfinal`,
`gupaco`, `gpaco`, and `guclo` introduce surface binders before dispatch.
`gcofix_old` is available as a compatibility alias for current `gcofix`.

The automation layer stays intentionally small. The `[paco]` tag attribute is
the Lean replacement for Rocq's extensible `HintDb paco`; tag monotonicity
lemmas with `@[paco]` when a generator should be found by `pmonauto`.
`pmonauto` tries those registered hints, including imported hints, before its
generated Paco monotonicity fallback. `gmonauto` extends that with generated
`gpacoN_def_mon` and companion-compatibility lemmas such as `cpn2_wcompat`, so
standard `ginit`, `gunfoldbot`, and `guclo` proof scripts do not need to spell
out that boilerplate.

The broad Rocq constructor-style hints for `gpacoN_base`, `gpacoN_step`,
`gpacoN_final`, and `rcloN.base` are intentionally not part of default
`gmonauto`; in Lean they make speculative `solve_by_elim` calls too expensive.
Use the explicit public tactics `gbase`, `gstep`, and `gfinal` for those proof
steps. The current examples and smoke tests do not need a `PacoClass`-style
dispatch layer.

## Tutorial Encoding

The Rocq tutorial uses `CoInductive` streams and trees to motivate Paco. Lean
does not need those definitions for the Paco library itself, so the Lean
tutorial uses:

- functions like `Nat -> Nat` for streams;
- state machines for infinite tree observations;
- Paco predicates for the proofs that are meant to exercise the library.

The plain Rocq `cofix` demonstrations are not mirrored one-for-one. They are
pedagogical contrasts, while the Lean file focuses on the Paco-based proofs.

## Example Encoding

`src/Paco/examples.lean` uses a finite inductive `Stream`, so infinite zero streams
cannot exist as ordinary values. The consequences are:

- `infzeros` is still defined with Paco, but it is empty for finite streams.
- `ZerosStar Nonzero s` holds for every finite stream.
- The `seq`/`gseq` conversion and transitivity chain is proved through
  `eraseZeros : Stream -> List Nat`, which removes zero constructors.

This gives the same acceptance-test role as Rocq's `examples.v` without adding
native coinductive infrastructure to the Paco port.

## Validation Checklist

Before claiming a porting checkpoint is complete:

```sh
lake build
rg -n "\bsorry\b|\badmit\b|\baxiom\b|unsafe" src/Paco src/Paco.lean
git diff --check
```

The placeholder scan should return no matches. `lake build` should build the
main `Paco` target.
