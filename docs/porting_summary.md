# Paco Lean Porting Summary

This file is the high-level map from the local Rocq Paco library
`paco-rocq/src` to the Lean port in `paco-lean`.

The port currently covers Paco and generalized Paco arities `0..14`, plus the
tutorial and example validation files. The shipped Lean modules build without
`sorry`, `admit`, or custom `axiom`.

## Source Map

| Rocq source | Lean target |
|---|---|
| `paconotation.v`, `paconotation_internal.v` | `src/Paco/paconotation.lean` |
| `paco_internal.v` | `src/Paco/paco.lean` |
| `paco0.v` ... `paco14.v` | `src/Paco/paco0.lean` ... `src/Paco/paco14.lean` |
| `pacoall.v` | `src/Paco/pacoall.lean` |
| `pacotac.v`, `pacotac_internal.v` | `src/Paco/pacotac.lean` |
| `gpaco0.v` ... `gpaco14.v` | `src/Paco/gpaco0.lean` ... `src/Paco/gpaco14.lean` |
| `gpacoall.v` | `src/Paco/gpacoall.lean` |
| `gpacotac.v` | `src/Paco/gpacotac.lean` |
| `tutorial.v` | `src/Paco/tutorial.lean` |
| `example_upto.v` | `src/Paco/example_upto.lean` |
| `examples.v` | `src/Paco/examples.lean` |
| `metasrc/*` | `metasrc/*` |

## API Shape

The Lean port keeps Rocq-style public theorem names where that helps users line
up old proofs with new ones. Lean-specific type names are capitalized.

| Rocq family | Lean family |
|---|---|
| `rel0` ... `rel15` | `Rel0` ... `Rel15` |
| `bot0` ... `bot15` | `Bot0` ... `Bot15` |
| `<0=` ... `<15=` | same relation-inclusion notation |
| `<0==` ... `<14==` | same internal-inclusion notation |
| `\0/` ... `\15/` | `UnionRelN` plus `∪₀` ... `∪₁₅` |
| `/0\` ... `/15\` | `InterRelN` plus `∩₀` ... `∩₁₅` |
| `monotoneN`, `_monotoneN` | `MonotoneN`, `MonotoneN'`, aliases `monotoneN`, `_monotoneN` |
| `pacoN`, `upacoN` | same names for `N = 0..14` |
| `pacoN_mon`, `pacoN_acc`, `pacoN_fold`, `pacoN_unfold`, `pacoN_mult` | same names for `N = 0..14` |
| `rcloN`, `gpacoN`, `gupacoN` | same names for `N = 0..14` |
| `compatibleN`, `wcompatibleN`, `cpnN` | same names for `N = 0..14` |
| `wrespectfulN`, `prespectfulN`, `grespectfulN` | same names for `N = 0..14` |

The main Lean module `src/Paco.lean` imports the completed library surface:
notation, Paco arities, Gpaco arities, tactics, tutorial, and examples.

## Tactic Map

| Rocq Ltac | Lean tactic |
|---|---|
| `pfold` | `pfold` |
| `pstep` | `pstep` |
| `punfold H` | `punfold H` |
| `pmult` | `pmult` |
| `pclearbot` | `pclearbot` |
| `pdestruct H` | `pdestruct H` |
| `pinversion H` | `pinversion H` |
| `pmonauto` | `pmonauto` |
| Lean-only gpaco compatibility helper | `gmonauto` |
| `pcofix CIH with r` / `pcofix CIH using lem with r` | `pcofix CIH [with r]`, `pcofix CIH using lem [with r]`, plus `pcofix0` ... `pcofix14` |
| `ginit` | `ginit` |
| `gbase` | `gbase` |
| `gclo` | `gclo` |
| `grclo` | `grclo` |
| `gstep` | `gstep` |
| `gfinal` | `gfinal` |
| `gunfold H` | `gunfold H` |
| `gunfoldbot H` | `gunfoldbot H` |
| `gupaco` | `gupaco` |
| `gpaco` | `gpaco` |
| `guclo H` | `guclo H` |
| `glecpn` | `glecpn` |
| `gcofix CIH with r` / `gcofix CIH using lem with r` | `gcofix CIH [with r]`, `gcofix CIH using lem [with r]`, plus `gcofix0` ... `gcofix14` |

The Lean tactics dispatch directly over arities `14` down to `0`. `pmonauto`
handles common Paco monotonicity and inclusion side goals and reads lemmas
tagged with `@[paco]`, the Lean replacement for Rocq's user-extensible
`HintDb paco`. `gmonauto` extends that with generated `gpacoN_def_mon` and
companion-compatibility lemmas for gpaco setup.

For the Rocq-compatibility tactic pass, see `tactic_improvement_plan.md` and
`tactic_compatibility_matrix.md`. Those files distinguish implemented wrappers
from deliberately partial helper roles such as full `paco_preN`/`paco_postN`
sigma packaging, direct tests for rarely used gpaco closure wrappers, and
constructor-style `eauto with paco` behavior.

The current theorem-selection decision is to keep generated direct dispatch as
the Lean replacement for Rocq `paco_class` on arities `0..14`.
For Paco public tactic semantics, `pfold`/`pstep`, `pmult`, and reverse folding
now introduce universal binders before arity dispatch, while `pclearbot` and
`pinversion` cover the tested public roles of Rocq `pclearbotH` and inversion.
Paco `pcofix` forms also preserve existing local context around accumulation
lemma application, covering the common introduced-local proof shape.
Gpaco target tactics now follow the same surface-binder convention for
`ginit`, `gbase`, `gclo`, `grclo`, `gstep`, `gfinal`, `gupaco`, `gpaco`, and
`guclo`; `gcofix_old` is available as a compatibility alias.

## Tutorial And Examples

| Rocq source | Lean validation |
|---|---|
| `tutorial.v` stream examples | `Tutorial.Stream`, `seqGen`, `seqP`, `stream_example`, `seqP_cons` |
| `tutorial.v` tree examples | `TState`, `teqGen`, `teqP`, `teq_one`, `teq_two`, `teq_one_via_mult`, `teq_two_via_mult` |
| `tutorial.v` mutual examples | `eqOneTwoGen`, `eqoneP`, `eqtwoP`, `eqone_eins`, `eqtwo_zwei` |
| `example_upto.v` | `ExampleUpto.Stream`, `concat`, `SimGen`, `sim`, `PrefixC`, `sim_concat`, `sim_concat_proper` |
| `examples.v` | `Examples.Stream`, `SeqStep`, `seq`, `ZerosStar`, `infzeros`, `GseqStep`, `gseq`, `seq_trans`, `gseq_trans` |

The examples validate folding, unfolding, accumulation, multiplication,
companion/uclo use, and the all-arity tactic wrappers.

## Key Differences From Rocq

- Lean does not currently use a native `CoInductive` declaration to mirror the
  tutorial. The tutorial uses coalgebraic functions and state machines instead.
- `src/Paco/examples.lean` uses an inductive finite `Stream`. The long `seq`/`gseq`
  theorem chain is proved through `eraseZeros`, a finite normalization that
  replaces Rocq's coinductive infinite-zero case split.
- Rocq's overloaded numeric notation is split in Lean. Relation inclusion keeps
  notation such as `<3=`, while transformer inclusion uses named helpers such
  as `LeTrans3`.
- Rocq section variables sometimes make monotonicity assumptions implicit.
  Lean statements make those assumptions explicit when needed.
- Rocq hint databases are represented by the lightweight `@[paco]` tag
  attribute plus focused tactic-side generated hints. Broad constructor search
  stays explicit through public tactics such as `gbase`, `gstep`, and `gfinal`.
- Full Rocq context-generalizing `pcofix`/`gcofix` plumbing is not part of the
  current port. The Lean version provides direct accumulation forms and
  explicit `pcofix ... using ...` / `gcofix ... using ...` for supplied
  accumulation lemmas.
