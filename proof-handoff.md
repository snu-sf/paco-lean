# Gpaco2 Proof Notes

This file records the proof structure for `paco-lean/Paco/Gpaco2.lean`.

## Current Status

The arity-2 `gpaco2` layer is now fully proved. `Paco/Gpaco2.lean` has no
`sorry`s or admits.

- `rclo2_*` basics: monotonicity, closure, composition, distributivity.
- `gpaco2` basics: monotonicity, base/rclo/clo, step, final.
- `gpaco2_unfold`, `gpaco2_cofix`, `gpaco2_gupaco`, `gpaco2_uclo`.
- general monotonicity: `gpaco2_mon_gen`, `gpaco2_mon_bot`,
  `gupaco2_mon_gen`.
- `compatible2`, `wcompatible2`, `rclo2_compat`, `compat2_wcompat`,
  `rclo2_wcompat`, `wcompat2_compat`, and `wcompat2_union`.
- soundness/distribution: `gpaco2_compat_init`, `gpaco2_init`,
  `gpaco2_unfold_bot`, `gpaco2_dist`, and `gpaco2_dist_reverse`.
- companion and respectful closure lemmas through `grespect2_uclo`.

## Proof Dependency Order

1. `gpaco2_gpaco`
   - Depends primarily on `gpaco2_unfold`, `gpaco2_gupaco`, `gupaco2_mon`, and
     `gpaco2_mon`.
   - Port the Rocq proof almost linearly: unfold the outer `gpaco2`, push
     through `rclo2_rclo`, then fold back with `paco2_fold`.

2. `gpaco2_weaken`
   - More nested than `gpaco2_gpaco`.
   - Use `gpaco2_unfold` followed by induction on `rclo2`.
   - The hard branch uses `gpaco2_cofix`; keep helper lemmas local if the proof
     term becomes unreadable.

3. `rclo2_wcompat`
   - Mirrors `rclo2_compat`, but the closure target is `gupaco2`.
   - Needs `gpaco2_gupaco` and `gupaco2_mon_gen`.

4. `wcompat2_compat`, `wcompat2_union`
   - These unlock most soundness and companion facts.
   - `wcompat2_compat` is likely the first genuinely nontrivial compatibility
     transport proof.

5. Soundness/distribution:
   - `gpaco2_compat_init`
   - `gpaco2_init`
   - `gpaco2_unfold_bot`
   - `gpaco2_dist`
   - `gpaco2_dist_reverse`

6. Companion:
   - `cpn2_mon`
   - `cpn2_greatest`
   - `cpn2_compat`
   - `cpn2_wcompat`
   - `cpn2_gupaco`
   - `cpn2_cpn`, `cpn2_base`, `cpn2_clo`, `cpn2_step`, `cpn2_uclo`

7. Respectful:
   - `wrespect2_compatible'`
   - `prespect2_compatible'`
   - `grespect2_compatible'`
   - `compat2_compatible'`
   - `compatible'2_companion`
   - `wrespect2_companion`, `prespect2_companion`, `grespect2_companion`
   - `wrespect2_uclo`, `prespect2_uclo`, `grespect2_uclo`

## Lean Proof Tips

- Prefer small local `have` blocks for monotonicity transports. Rocq `eauto`
  hides many of these.
- Use existing proved lemmas before expanding definitions:
  `gpaco2_unfold`, `gpaco2_cofix`, `gpaco2_gupaco`, `gpaco2_mon_gen`,
  `rclo2_rclo`, and `rclo2_compose`.
- When a goal contains `rclo2 clo (...)`, inspect whether the needed step is:
  `rclo2.base`, `rclo2.clo'`, `rclo2_mon`, `rclo2_rclo`, or
  `rclo2_compose`.
- For goals involving `paco2`, try `paco2_fold`/`paco2_unfold` before unfolding
  `paco2`.
- Keep theorem statements stable unless the mapping file says a generated
  statement is intentionally approximate.

## Known Statement Caveat

The Lean statements are arity-2 equivalents, not literal syntactic copies of
the Rocq statements. In particular, Lean uses:

- `Rel2 β` with implicit `{α} {β : α → Sort v}`.
- `∪₂` instead of Rocq `\2/`.
- transformer inclusion `f <3= g` for `∀ r, f r <2= g r`.
- `wcompat2_union` takes `gf_mon` explicitly. The Rocq lemma receives this
  from its surrounding section, so the Lean theorem needs it as an argument.

If a proof seems impossible, first compare the statement against
`paco-rocq/src/gpaco2.v` and record the discrepancy in `mapping.md`.
