# Arity-2 Rocq → Lean Verification Report

This audit compares each Rocq source file in `paco-rocq/src/` (those that
participate in the arity-2 surface, per `mapping.md`) against the
corresponding Lean module in `paco-lean/Paco/`. Scope is limited to
`paconotation*.v`, `paco_internal.v`, `paco2.v`, `pacotac*.v`, `gpaco2.v`,
`gpacoall.v`, `gpacotac.v`, and `tutorial.v` — i.e., the hand-written core
of arity 2 plus the arity-1 prerequisites it builds on.

Higher-arity files (`paco{0,1,3..14}.v`, `gpaco{0,1,3..14}.v`,
`pacoall.v`, `examples*.v`, `example_upto.v`) are out of scope; per
`mapping.md` they are generated (or not yet ported) via `metasrc`.

No `sorry` / `Admitted` markers appear in any of the eight Lean files
audited.

---

## 1. `paconotation.v` + `paconotation_internal.v` ⇒ `Paco/Notation.lean`

For arity ≤ 2 (and arity 3 transformer comparison), every item the
mapping promises is present:

| Rocq | Lean | OK |
|---|---|---|
| `rel0`, `rel1`, `rel2` | `Rel0`, `Rel1`, `Rel2` | ✓ |
| `bot0`, `bot1`, `bot2` | `Bot0`, `Bot1`, `Bot2` | ✓ |
| `<0=`, `<1=`, `<2=`, `<3=` | same notation, def via `Le0..Le3` | ✓ |
| `<0==`, `<1==`, `<2==` | same notation (`Le0`/`Eq1`/`Eq2`) | ✓ |
| `\0/`, `\1/`, `\2/`, `\3/` | `∪₀`, `∪₁`, `∪₂`, `∪₃` | ✓ |
| `/0\`, `/1\`, `/2\` | `∩₀`, `∩₁`, `∩₂` | ✓ |
| `le{0,1,2}_refl`, `le{0,1,2}_trans` | same names | ✓ |
| `monotone`, `_monotone`, `monotone_eq` | `Monotone1`, `Monotone1'`, `monotone1_eq` | ✓ |
| `monotone2`, `_monotone2`, `monotone2_eq` | `Monotone2`, `Monotone2'`, `monotone2_eq` | ✓ |
| `monotone2_compose`, `monotone2_union` | same names | ✓ |
| `sig2T` / `exist2T` / `proj2T0` / `proj2T1` | `Sig2` / `Sig2.mk` / `Sig2.x0` / `Sig2.x1` | ✓ |
| `uncurry2`, `curry2` | same names | ✓ |
| `uncurry_map2`, `curry_map2`, `curry_bij1_2`, `curry_bij2_2` | same names | ✓ |

Note: `<3=` in Rocq is a notation that, when `gf : rel2 → rel2`, expands
to `∀ r x0 x1, gf r x0 x1 → gf' r x0 x1`. Lean's `Le3` is defined as
`∀ r, Le2 (p r) (q r)`, which is the same proposition. ✓

**Helpers from `pacotac_internal.v` (SIG2 section) NOT separately ported**:
`uncurry_map_rev2`, `curry_map_rev2`, `uncurry_bij1_2`, `uncurry_bij2_2`,
`uncurry_adjoint{1,2}_2`, `curry_adjoint{1,2}_2`. These are private helpers
the Rocq file uses to discharge `paco2`-level proofs; the Lean port inlines
the equivalent reasoning (e.g. via `cases x` on a `Sig2`). The mapping
document only promises `curry_bij{1,2}_2` from this group, so this is
intentional.

---

## 2. `paco_internal.v` ⇒ `Paco/Paco.lean`

| Rocq | Lean | OK |
|---|---|---|
| `_gf` (Variant) + `paco_pfold` ctor | `Gf` (inductive) + `Gf.pfold` | ✓ |
| `paco`, `upaco` | `paco`, `upaco` | ✓ |
| `gf_mon` | `gf_mon` | ✓ |
| `paco_observe`, `paco_go` | `paco_observe`, `paco_go` | ✓ |
| `monotone`, `_monotone`, `monotone_eq` | (in Notation.lean) `Monotone1`, `Monotone1'`, `monotone1_eq` | ✓ |
| `paco_mon_gen`, `paco_cofix` | `paco_mon_gen`, `paco_cofix` | ✓ |
| `paco_mon`, `_paco_mon` | `paco_mon`, `paco_mon'` | ✓ |
| `paco_mult_strong`, `paco_mult` | same names | ✓ |
| `paco_acc` | `paco_acc` | ✓ |
| `paco_fold`, `_paco_fold` | `paco_fold`, `paco_fold'` | ✓ |
| `paco_unfold`, `_paco_unfold` | `paco_unfold`, `paco_unfold'` | ✓ |

**Underscored variants `_paco_acc`, `_paco_mult_strong` are intentionally
absent.** In Rocq they only differ from the non-underscored forms by using
`<1==` (the `le1` *definition*) vs `<1=` (the elaborated `forall` notation).
In Lean, `<1==` is `Eq1`, defined as `Le1`, so the two forms are
definitionally identical and a separate version would be redundant.

---

## 3. `paco2.v` ⇒ `Paco/Paco2.lean`

| Rocq | Lean | OK |
|---|---|---|
| `paco2`, `upaco2` | `paco2`, `upaco2` | ✓ |
| `monotone2_map` | `monotone2_map` | ✓ |
| `_paco2_mon_gen` | folded into `paco2_mon_gen` | ✓ (per mapping) |
| `paco2_mon_gen`, `paco2_mon_bot` | same names | ✓ |
| `upaco2_mon_gen`, `upaco2_mon_bot` | same names | ✓ |
| `_paco2_mon`, `paco2_mon`, `upaco2_mon` | `paco2_mon'`, `paco2_mon`, `upaco2_mon` | ✓ |
| `_paco2_acc`, `paco2_acc` | folded into `paco2_acc` | ✓ |
| `_paco2_mult_strong`, `paco2_mult_strong`, `paco2_mult` | folded; `paco2_mult_strong`; `paco2_mult` | ✓ |
| `_paco2_fold`, `paco2_fold` | `paco2_fold'`, `paco2_fold` | ✓ |
| `_paco2_unfold`, `paco2_unfold` | `paco2_unfold'`, `paco2_unfold` | ✓ |

**Not ported** (per `mapping.md` "Not Yet Ported"):
- `paco2_inst : paco_class …` — the Rocq `Global Instance` registering
  `paco2_acc/_mult/_fold/_unfold` for the `paco_class` typeclass that
  drives the `pcofix`/`pfold`/`punfold` Ltac. The mapping notes "Full
  Rocq paco_class tactic-instance mechanism" is not yet ported.

---

## 4. `pacotac.v` + `pacotac_internal.v` ⇒ `Paco/Tactic.lean`

| Rocq Ltac | Lean tactic | OK |
|---|---|---|
| `pfold`, `pstep` | `pfold`, `pstep` | ✓ |
| `punfold H`, `punfold_reverse H` | same | ✓ |
| `pmult` | `pmult` | ✓ |
| `pclearbot` | `pclearbot` | ✓ |
| `pdestruct H`, `pinversion H` | same | ✓ |
| `pmonauto` | `pmonauto` | ✓ |
| `pfold_reverse`, `pstep_reverse` | same | ✓ |
| `pcofix CIH using lemma with r` | lightweight `pcofix2 CIH` | ✓ (per mapping — narrower) |

The `pacotac_internal.v` boilerplate (`paco_class`, `under_forall`,
`_paco_mark*`, `paco_revert_hyp`, the SIGn helper sections, etc.) is
*not* ported as a typeclass framework; instead the Lean tactics dispatch
directly via `first | apply Paco.paco2_… | apply Paco.paco_…`. This is
the deliberate trade-off documented in `mapping.md`.

---

## 5. `gpaco2.v` ⇒ `Paco/Gpaco2.lean`

Every declaration listed in `mapping.md` for `gpaco2` is present. I
cross-checked each against the Rocq source:

| Rocq | Lean | OK |
|---|---|---|
| `rclo2` (Inductive) + `rclo2_base`, `rclo2_clo'` ctors | `rclo2` (inductive) + `rclo2.base`, `rclo2.clo'` | ✓ |
| `rclo2_mon_gen`, `rclo2_mon`, `rclo2_clo`, `rclo2_clo_base`, `rclo2_rclo`, `rclo2_compose` | same names | ✓ |
| `gpaco2` (Variant) + `gpaco2_intro` ctor; `gupaco2` | `gpaco2` (inductive) + `gpaco2.intro`; `gupaco2` | ✓ |
| `gpaco2_def_mon`, `gpaco2_mon`, `gupaco2_mon` | same names | ✓ |
| `gpaco2_base`, `gpaco2_gen_guard`, `gpaco2_rclo`, `gpaco2_clo`, `gpaco2_gen_rclo` | same names | ✓ |
| `gpaco2_step_gen`, `gpaco2_step`, `gpaco2_final` | same names | ✓ |
| `gpaco2_unfold`, `gpaco2_cofix`, `gpaco2_gupaco`, `gpaco2_uclo`, `gpaco2_weaken` | same names | ✓ |
| `gpaco2_mon_gen`, `gpaco2_mon_bot`, `gupaco2_mon_gen` | same names | ✓ |
| `compatible2` (Structure) + `compat2_mon`, `compat2_compat` fields | `compatible2` (structure) + same field names | ✓ |
| `wcompatible2` + `wcompat2_mon`, `wcompat2_wcompat` | same | ✓ |
| `rclo2_dist`, `rclo2_compat`, `rclo2_wcompat` | same names | ✓ |
| `compat2_wcompat`, `wcompat2_compat`, `wcompat2_union` | same names (Lean's `wcompat2_union` takes an explicit `gf_mon` argument, per mapping note) | ✓ |
| `gpaco2_gpaco` | `gpaco2_gpaco` | ✓ |
| `gpaco2_compat_init`, `gpaco2_init` | same names | ✓ |
| `gpaco2_unfold_bot` | `gpaco2_unfold_bot` | ✓ |
| `gpaco2_dist`, `gpaco2_dist_reverse` | same names | ✓ |
| `cpn2` (Inductive) + `cpn2_intro` ctor | `cpn2` (inductive) + `cpn2.intro` | ✓ |
| `cpn2_mon`, `cpn2_greatest`, `cpn2_compat`, `cpn2_wcompat`, `cpn2_gupaco`, `cpn2_cpn`, `cpn2_base`, `cpn2_clo`, `cpn2_step`, `cpn2_uclo` | same names | ✓ |
| `wrespectful2`, `prespectful2`, `grespectful2` | same names | ✓ |
| `gf'2`, `compatible'2` | same names | ✓ |
| `wrespect2_compatible'`, `prespect2_compatible'`, `grespect2_compatible'` | same names | ✓ |
| `compat2_compatible'`, `compatible'2_companion` | same names | ✓ |
| `wrespect2_companion`, `prespect2_companion`, `grespect2_companion` | same names | ✓ |
| `wrespect2_uclo`, `prespect2_uclo`, `grespect2_uclo` | same names | ✓ |

The Rocq file ends with `Hint Resolve`/`Hint Unfold` directives for the
`paco` hint database — Lean has no analogue of this hint database, and
the corresponding behaviour is implemented inline by `pmonauto` /
`solve_by_elim`. Not a missing theorem.

---

## 6. `gpacoall.v` ⇒ `Paco/GpacoAll.lean`

`gpacoall.v` re-exports `gpaco0` … `gpaco14`. The Lean port only has
`Gpaco2`, so `GpacoAll.lean` only re-exports that. This matches the
mapping ("aggregate export of current arity-2 `Gpaco2`").

---

## 7. `gpacotac.v` ⇒ `Paco/GpacoTactic.lean`

| Rocq Ltac | Lean tactic | OK |
|---|---|---|
| `gbase` | `gbase` | ✓ |
| `gclo` | `gclo` | ✓ |
| `grclo` | `grclo` | ✓ |
| `gstep` | `gstep` | ✓ |
| `gfinal` | `gfinal` | ✓ |
| `gunfold H` | `gunfold H` | ✓ |
| `gupaco` | `gupaco` | ✓ |
| `guclo H` | `guclo H` | ✓ |
| `gcofix CIH with r` | lightweight `gcofix2 CIH` | ✓ (per mapping) |
| `ginit` | **NOT PORTED** | mapping says "depends on …" |
| `gunfoldbot` | **NOT PORTED** | mapping says "depends on …" |
| `gpaco` (tactic) | **NOT PORTED** | mapping says "depends on …" |
| `glecpn` | **NOT PORTED** | mapping says "depends on …" |

Lean has two extra helper tactics not in Rocq (`gupaco_mon`, `gpaco_mon`)
that are convenience wrappers around the corresponding lemmas.

**Note on the four missing tactics**: `mapping.md` claims they "depend on
later `gpaco2.v` lemmas or companion theory that is not yet fully
ported." That note now appears slightly stale: `gpaco2_init`,
`gpaco2_unfold_bot`, `gpaco2_gpaco`, and `cpn2_uclo` are all present in
`Gpaco2.lean`. So the underlying lemmas exist; the tactic wrappers
themselves simply have not been written yet. (This is a wrapper gap, not
a theorem gap.)

---

## 8. `tutorial.v` ⇒ `Paco/Tutorial.lean`

The Rocq tutorial mixes plain `cofix`-based proofs (used to motivate
`pcofix`) with the corresponding `paco`-based proofs. Only the latter
are ported — the `cofix` proofs are anti-pattern demonstrations that
don't exercise the `paco` library and aren't in the mapping.

| Rocq | Lean | OK |
|---|---|---|
| stream + ops (`stream`, `cons`, `sunf`, `enumerate`, `map`) | `Stream`, `scons`, `shead`, `stail`, `ssuc`, `enumerate` | ✓ (coalgebraic encoding) |
| `seq_gen`, `seq'` | `seqGen`, `seqP` | ✓ |
| `example'` | `stream_example` | ✓ |
| `seq'_cons` | `seqP_cons` | ✓ |
| inftree + ops (`inftree`, `tunf`, `one`, `two`, `eins`, `zwei`) | `TState`, `tlabel`, `tleft`, `tright` (state-machine encoding) | ✓ |
| `teq_gen`, `teq'` | `teqGen`, `teqP` | ✓ |
| `teq'_one`, `teq'_two` | `teq_one`, `teq_two` | ✓ |
| `teq'_two_one`, `teq'_one_two` | `teq_two_one`, `teq_one_two` | ✓ |
| `teq'_eins`, `teq'_zwei` | `teq_one_via_mult`, `teq_two_via_mult` | ✓ |
| `eqonetwo_gen`, `eqone'`, `eqtwo'` | `eqOneTwoGen`, `eqoneP`, `eqtwoP` | ✓ |
| `eqone'_eins` | `eqone_eins` | ✓ |

Lean additionally provides `eqtwo_zwei` (the symmetric companion of
`eqone_eins`) — a tiny extension, not a deviation.

**Not ported** (and not in the mapping): the `cofix`-based companions
(`example`, `seq_cons`, `teq_one`, `teq_two`, `teq_two_one`,
`teq_one_two`, `teq_eins`, `teq_zwei`, `teq_two_one_bad`,
`teq_eins_bad`, `eqone`/`eqtwo`/`eqone_eins` via Rocq `CoInductive`).
These are pedagogical contrasts in the Rocq tutorial that don't use
`paco`; the Lean port replaces them with paco-based equivalents.

---

## Summary

The arity-2 Lean port is **complete with respect to `mapping.md`**. The
gaps that exist are all explicitly acknowledged in `mapping.md`:

1. `paco2_inst` (the `paco_class` Global Instance) — part of the
   typeclass-driven Rocq tactic dispatch that has no Lean analogue yet.
2. `pcofix`'s general form (`pcofix CIH using lemma with r`) — Lean has
   the narrower `pcofix2 CIH` and `gcofix2 CIH`.
3. `pacotac_internal.v`'s SIGn auxiliary lemmas above arity 2
   (`uncurry_adjoint*_2` and friends) — not exposed in the mapping; the
   Lean port inlines what it needs at use sites.
4. `gpacotac.v` tactics `ginit`, `gunfoldbot`, `gpaco`, `glecpn` — wrapper
   gap. The underlying lemmas (`gpaco2_init`, `gpaco2_unfold_bot`,
   `gpaco2_gpaco`, `cpn2_uclo`) are present in `Paco/Gpaco2.lean`.
5. The Rocq `Hint`/`Resolve` databases for `paco` and `core` — replaced
   in Lean by `pmonauto` and `solve_by_elim` invocations.

All other theorems and definitions named in the arity-2 mapping are
present in `paco-lean/Paco/`, with no `sorry` or `Admitted` markers.
