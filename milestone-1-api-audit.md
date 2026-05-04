# Milestone 1 API Shape Audit

This records the target Lean API shape before generating or hand-writing more
arity files. The comparison target is the local Rocq Paco library under
`../paco-rocq/src`, with Paco and Gpaco arities `0..14`.

## Sources Checked

- Paco arity files: `paco0.v`, `paco1.v`, `paco2.v`, `paco3.v`
- Generalized Paco arity files: `gpaco0.v`, `gpaco1.v`, `gpaco2.v`, `gpaco3.v`
- Notation and tactic support: `paconotation.v`,
  `paconotation_internal.v`, `pacotac.v`, `pacotac_internal.v`,
  `gpacotac.v`
- Current Lean baseline: `Paco/Notation.lean`, `Paco/Paco.lean`,
  `Paco/Paco2.lean`, `Paco/Gpaco2.lean`, `Paco/Tactic.lean`,
  `Paco/GpacoTactic.lean`, `Paco/GpacoAll.lean`
- Current generator baseline: `metasrc/leanlib.py`,
  `metasrc/gen_paco.py`, `metasrc/gen_gpaco.py`

## Main Decisions

1. Target Paco/Gpaco arities are exactly `0..14`.

2. The relation notation layer should support `0..15`, matching Rocq
   `rel0..rel15`, `bot0..bot15`, `<0=.. <15=`, `\0/.. \15/`, and
   `/0\.. /15\`. Arity 15 is still needed even though Paco itself stops at
   arity 14, because an arity-14 transformer has type `rel14 -> rel14`, which
   is treated by Rocq notation as a unary relation over `rel14`.

3. Internal relation-inclusion notation should support `<0==.. <14==`, with
   `le0_refl..le14_refl` and `le0_trans..le14_trans`.

4. The current Lean `<3=` notation must not keep meaning "transformer
   inclusion over arity-2 relations". For full parity, `<3=` has to mean
   arity-3 relation inclusion. Transformer inclusion/union/intersection should
   use named helpers such as `LeTransN`, `UnionTransN`, and `InterTransN`
   instead of occupying numeric relation notation.

5. Keep the current hand-written `Paco/Paco.lean` unary core and
   `Paco/Paco2.lean` arity-2 layer as the trusted baseline. Add Rocq-parity
   wrapper names around them instead of renaming the core:
   `paco1`, `upaco1`, `paco1_mon`, and related arity-1 names should be exposed
   while `paco` and `upaco` can remain as internal/generic unary core names.

6. Implement arity 0 explicitly. It is not optional: Rocq has `paco0.v` and
   `gpaco0.v`, and the tactics dispatch over arity 0. Prefer extending the
   generator model to support `n = 0`; if that becomes noisy, hand-writing
   `Paco0.lean` and `Gpaco0.lean` is acceptable.

7. For arities `3..14`, generation is the right default, but generated files
   must not ship with `sorry`, `admit`, or custom `axiom`.

8. Expose Rocq-compatible underscored lemmas when cheap, even if Lean proofs
   internally use the non-underscored versions. This reduces later tactic and
   example-port exceptions.

9. Keep Lean theorem names close to Rocq names. Lean capitalization aliases are
   fine for type-level helpers (`RelN`, `BotN`, `LeN`, `MonotoneN`), but public
   theorem and tactic-facing names should preserve Rocq-style names such as
   `pacoN_fold`, `gpacoN_unfold_bot`, `cpnN_gupaco`.

10. The generated relation shape may stay as dependent binders:
    `RelN α0 α1 ... := forall x0 x1 ..., Prop`. This is definitionally in the
    same family as the current hand-written `Rel2`. Avoid refactoring arity 2
    during Milestone 1.

## Paco Arity API

For every `N` in `0..14`, Lean should expose this Paco surface:

- Definitions: `pacoN`, `upacoN`, `monotoneN`, `_monotoneN`
- Monotonicity lemmas: `monotoneN_eq`, `monotoneN_map`,
  `monotoneN_compose`, `monotoneN_union`
- Generic monotonicity: `_pacoN_mon_gen`, `pacoN_mon_gen`,
  `pacoN_mon_bot`, `upacoN_mon_gen`, `upacoN_mon_bot`
- Core theorems: `_pacoN_mon`, `_pacoN_acc`, `_pacoN_mult_strong`,
  `_pacoN_fold`, `_pacoN_unfold`
- User-facing theorems: `pacoN_acc`, `pacoN_mon`, `upacoN_mon`,
  `pacoN_mult_strong`, `pacoN_mult`, `pacoN_fold`, `pacoN_unfold`
- Tactic dispatch instance: `pacoN_inst`

Current status:

- Arity 1 exists as generic `paco`/`upaco` in `Paco/Paco.lean`, but it still
  needs Rocq-parity names.
- Arity 2 is complete enough to remain the baseline.
- Arity 0 and arities `3..14` are missing as public Lean files.

## Gpaco Arity API

For every `N` in `0..14`, Lean should expose this generalized-Paco surface:

- Closure: `rcloN`, `rcloN_mon_gen`, `rcloN_mon`, `rcloN_clo`,
  `rcloN_clo_base`, `rcloN_rclo`, `rcloN_compose`
- Main relation: `gpacoN`, `gupacoN`, `gpacoN_def_mon`, `gpacoN_mon`,
  `gupacoN_mon`
- Introduction and unfolding: `gpacoN_base`, `gpacoN_gen_guard`,
  `gpacoN_rclo`, `gpacoN_clo`, `gpacoN_gen_rclo`, `gpacoN_step_gen`,
  `gpacoN_step`, `gpacoN_final`, `gpacoN_unfold`, `gpacoN_cofix`
- Conversions and weakening: `gpacoN_gupaco`, `gpacoN_gpaco`,
  `gpacoN_uclo`, `gpacoN_weaken`, `gpacoN_mon_gen`, `gpacoN_mon_bot`,
  `gupacoN_mon_gen`
- Compatibility: `compatibleN`, `wcompatibleN`, `rcloN_dist`,
  `rcloN_compat`, `rcloN_wcompat`, `compatN_wcompat`,
  `wcompatN_compat`, `wcompatN_union`
- Initialization and distribution: `gpacoN_compat_init`, `gpacoN_init`,
  `gpacoN_unfold_bot`, `gpacoN_dist`, `gpacoN_dist_reverse`
- Companion: `cpnN`, `cpnN_mon`, `cpnN_greatest`, `cpnN_compat`,
  `cpnN_wcompat`, `cpnN_gupaco`, `cpnN_cpn`, `cpnN_base`, `cpnN_clo`,
  `cpnN_step`, `cpnN_uclo`
- Respectful variants: `wrespectfulN`, `prespectfulN`, `grespectfulN`,
  `gf'N`, `compatible'N`, `wrespectN_compatible'`,
  `prespectN_compatible'`, `grespectN_compatible'`,
  `compatN_compatible'`, `compatible'N_companion`,
  `wrespectN_companion`, `prespectN_companion`, `grespectN_companion`,
  `wrespectN_uclo`, `prespectN_uclo`, `grespectN_uclo`

Current status:

- Arity 2 is implemented and should remain the template.
- Arities 0 and 1 are missing.
- Arities `3..14` are currently generator-shaped but not complete Lean code.

## Notation and Helper API

The relation helper layer should provide:

- `Rel0..Rel15`
- `Bot0..Bot15`
- `Le0..Le15` for relation inclusion, with notation `<0=.. <15=`
- `LeInternal0..LeInternal14` or an equivalent naming scheme for Rocq
  `<0==.. <14==`; do not reuse `EqN`, because the Rocq meaning is still one-way
  inclusion
- `Union0..Union15`, with notation corresponding to Rocq `\N/`
- `Inter0..Inter15`, with notation corresponding to Rocq `/N\`
- `leN_refl` and `leN_trans` for `N = 0..14`

Transformer helper names should be explicit:

- `LeTransN (p q : RelN ... -> RelN ...)`
- `UnionTransN (p q : RelN ... -> RelN ...)`
- `InterTransN (p q : RelN ... -> RelN ...)`

This avoids the current arity-2-specific `Le3`/`Union3` collision and scales to
all arities.

## Curry/Uncurry API

Rocq `pacotac_internal.v` exposes `sigNT`, `uncurryN`, and `curryN` for
`N = 0..14`, plus map, bijection, and adjunction lemmas. Lean should expose the
same family because it is the cleanest bridge from arity-N relations to the
unary Paco core:

- `SigN`, `uncurryN`, `curryN`
- `uncurry_mapN`, `uncurry_map_revN`
- `curry_mapN`, `curry_map_revN`
- `uncurry_bij1_N`, `uncurry_bij2_N`
- `curry_bij1_N`, `curry_bij2_N`
- `uncurry_adjoint1_N`, `uncurry_adjoint2_N`
- `curry_adjoint1_N`, `curry_adjoint2_N`

The existing Lean `Sig2`/`uncurry2`/`curry2` helpers are a partial arity-2
instance of this target.

## Tactic API

Tactic implementation is a later milestone, but the API shape should be fixed
now because it depends on the arity naming choices.

Paco tactics should target:

- `pfold`, `pstep`, `punfold`, `pmult`
- `pfold_reverse`, `pstep_reverse`, `punfold_reverse`
- `pclearbot`, `pdestruct`, `pinversion`, `pmonauto`
- `pcofix`, plus arity-specific or internal support equivalent to Rocq
  `pcofix0..pcofix14 using`

Generalized-Paco tactics should target:

- `ginit`, `gfinal`, `gunfold`, `gunfoldbot`
- `gbase`, `gstep`, `gupaco`, `gpaco`
- `gclo`, `grclo`, `guclo`, `glecpn`
- `gcofix`

The first tactic milestone should use typeclass or syntax dispatch over
`pacoN_inst` and the matching `gpacoN` lemmas rather than hard-coding only
arity 1/2.

## Generator Work Required

The current `metasrc` generator is useful but not ready as-is:

- `leanlib.Arity` currently rejects `n = 0`; Milestone 2 needs either generator
  support for arity 0 or small hand-written arity-0 modules.
- The generated notation names already prefer explicit names such as `LeRelN`
  and `UnionRelN`; keep that direction and avoid numeric notation for
  transformer helpers.
- `gen_paco.py` and `gen_gpaco.py` currently emit theorem stubs. Later
  milestones must replace those stubs with proofs by reducing through the
  unary core and curry/uncurry lemmas, or by a proven generic core reused by
  each arity wrapper.
- Add generation for the shared notation/helper layer through arity 15, while
  Paco/Gpaco theorem files stop at arity 14.

## Follow-Up Milestone Boundaries

- Milestone 2 should change Paco notation/core files and add Paco arity files.
- Milestone 3 should decide the generic proof strategy for Gpaco using the
  current `Gpaco2.lean` proof as the template.
- Milestone 4 should add the remaining Gpaco arity files.
- Milestone 5 should implement full tactic parity using the names fixed here.
- Milestone 6 should port examples only after the API and tactic surfaces are
  available.
