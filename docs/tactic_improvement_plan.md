# Paco Lean Rocq Tactic Compatibility Plan

The active goal is 100% practical compatibility with the original Rocq Paco
tactics for our group's porting work. Lean-native redesign, syntax localization,
and optimization are deferred until this compatibility track is finished.

Compatibility here means user-visible behavior and proof-script coverage, not a
line-by-line Ltac translation. If Rocq internal machinery affects how users write
proofs, we should port that role in Lean. If it is only an implementation trick,
we can replace it with a Lean implementation, but the replacement must be
documented and tested.

## Current Review Checkpoint

Status: completed for the first pass on 2026-05-06.

Reviewed Lean files:

- `src/Paco/pacotac.lean`
- `src/Paco/gpacotac.lean`
- `src/Paco/tactic_smoke.lean`

Compared Rocq files:

- `paco-rocq/src/pacotac.v`
- `paco-rocq/src/pacotac_internal.v`
- `paco-rocq/src/gpacotac.v`

Conclusion: the Lean port already has the visible tactic names for Paco and
Gpaco arities `0..14`, including the explicit `using` forms. The remaining work
is mostly semantic parity around theorem selection, context marking/reverting,
cofix post-processing, exact `pclearbot`/`pinversion` behavior, and Rocq
`eauto with paco` side-goal automation. See
`tactic_compatibility_matrix.md` for the reviewed surface so we do not repeat
implemented work.

## Milestone C0: Inventory And Duplicate Avoidance

Status: done for the initial review.

- Record the current Lean tactic surface.
- Record Rocq tactics and helper roles that are missing or only partially
  represented in Lean.
- Keep the review in `tactic_compatibility_matrix.md`.
- Before each later milestone, update the matrix rather than reimplementing a
  tactic that is already covered.

## Milestone C1: Compatibility Test Plan

Status: done for the initial plan on 2026-05-06.

- Add or document small compatibility tests for every missing behavior before
  editing the tactic implementation.
- Keep tests that are expected to fail outside the imported build until the
  corresponding milestone starts.
- Cover:
  - `pclearbot` on hypotheses containing `botN`;
  - `pdestruct` versus `pinversion`;
  - reverse fold/unfold tactics;
  - generic and arity-specific `pcofix`/`gcofix` forms;
  - `gcofix_old` fallback behavior;
  - side goals normally solved by `eauto with paco`.

Deliverable: `tactic_compatibility_test_plan.md`. Later milestones should move
the relevant planned cases into executable Lean smoke tests as the tactic
behavior becomes implemented.

## Milestone C2: Theorem Selection Layer

Status: done on 2026-05-06.

Rocq's `paco_class` is not just noise: it centralizes theorem selection for
`pacoacc`, `pacomult`, `pacofold`, and `pacounfold`.

- Decide whether to implement a Lean `PacoClass`-style internal layer or keep
  generated direct dispatch as the official replacement.
- If direct dispatch stays, make it an explicit compatibility decision and keep
  the generated dispatch complete for arities `0..14`.
- Ensure `pfold`, `pstep`, `punfold`, `pmult`, and default `pcofix` select the
  same arity-specific theorem a Rocq user would expect from the goal or
  hypothesis shape.
- Add tests that exercise theorem selection through the public tactics, not
  through private helper names.

Decision: keep generated direct dispatch as the Lean compatibility mechanism
for arities `0..14`. This covers the user-visible theorem-selection role of
Rocq `paco_class` for the generated library surface, while avoiding an internal
typeclass layer that would be harder to debug and currently adds no needed
extension point. `src/Paco/tactic_smoke.lean` now has arity-`0` and arity-`1`
selection tests for `pfold`, `punfold`, `pmult`, and default `pcofix`; existing
example smoke tests continue to cover arity `2`.

## Milestone C3: Paco Public Tactic Semantics

Status: done on 2026-05-06.

- Port or replace the user-visible role of `under_forall`, `repeat red`, and
  marked-context reversion for `pfold`, `pstep`, `pmult`, and reverse tactics.
- Improve `pclearbot` toward Rocq's `pclearbotH` behavior, including targeted
  cleanup of hypotheses containing `botN`.
- Make `pinversion` distinct from `pdestruct` where Lean has an equivalent
  inversion behavior that matters for example proofs.
- Keep existing successful smoke tests stable while adding narrower tests for
  the new behavior.

Decision: implement the public C3 behavior directly in the Lean tactics without
porting Rocq's internal marker tactics. `pfold`, `pstep`, `pmult`,
`pfold_reverse`, and `pstep_reverse` now introduce universal binders before
arity dispatch, matching the practical `under_forall` effect. `pclearbot`
unfolds the core `upaco` and `UnionRelN` definitions as well as the arity
wrappers, which covers the tested `pclearbotH` cleanup role. `pinversion` now
uses its own unfold/cases/substitution cleanup sequence instead of aliasing
`pdestruct`.

## Milestone C4: Paco Cofix Context Machinery

Status: done for the existing-local-context slice on 2026-05-06.

- Port the effect of `_paco_mark`, `_paco_foo`, `paco_ex`, `paco_and`,
  `paco_generalize_hyp`, `paco_destruct_hyp`, and `paco_revert_hyp` where they
  affect public `pcofix` behavior.
- Port or replace `paco_preN`, `paco_postN`, `paco_post_matchN`,
  `paco_simp_hypN`, and generated coinduction-hypothesis cleanup for arities
  `0..14`.
- Make generic `pcofix CIH using lem with r` recover the arity from the supplied
  accumulation lemma, as Rocq does, or document a Lean-equivalent implementation
  that accepts the same proof scripts in practice.
- Preserve current direct forms `pcofixN CIH`, `pcofixN CIH with r`, and
  `pcofixN CIH using lem with r`.

Decision: replace the marker/revert part of Rocq's machinery with a Lean
elaborator wrapper used by all public Paco `pcofix` forms. When a proof has an
existing local context, the wrapper reverts those locals, applies the selected
accumulation lemma, and restores the original local names. This preserves the
old relation-level scripts while accepting the common Rocq pattern where
arguments and hypotheses have already been introduced before `pcofix`.

The full Rocq `paco_preN` sigma-packaging behavior for every `pcofix; intros`
shape is not ported literally. The current Lean behavior is tested for generic,
generic-`using`, and arity-specific-`using` pcofix after introduced arity-2
locals. If C7 script validation finds a translated proof that depends on the
remaining sigma-packaging details, that should become a focused follow-up
rather than a rewrite of the working context wrapper.

## Milestone C5: Gpaco Public Tactic Semantics

Status: done for the public target-dispatch slice on 2026-05-06.

- Align `ginit`, `gbase`, `gclo`, `grclo`, `gstep`, `gfinal`, `gupaco`,
  `gpaco`, `guclo`, and `glecpn` with the Rocq target-shape dispatch behavior.
- Revisit the current direct implementations that try arities `14` down to `0`
  and confirm they match Rocq's `context[gpacoN]`/`context[pacoN]` selection in
  translated examples.
- Port or replace the public behavior of `gcofix` and `gcofix_old`, including
  target detection and the standard side goal solved by `eauto with paco`.
- Preserve current explicit `gcofixN` and `gcofix ... using ...` forms.

Decision: keep generated direct dispatch, but add the practical Rocq
`under_forall` effect to the public gpaco target tactics that use it in Rocq:
`ginit`, `gbase`, `gclo`, `grclo`, `gstep`, `gfinal`, `gupaco`, `gpaco`, and
`guclo`. This preserves relation-level uses while accepting surface-`forall`
goals. Lean now also exposes `gcofix_old` as a compatibility alias for the
current `gcofix` dispatch. Smoke tests cover the new `ginit`, `gfinal`,
`gbase`, and `gcofix_old` behavior.

## Milestone C6: Paco Hint Automation Parity

Status: done for monotonicity and companion-compatibility side goals on
2026-05-06.

- Inventory the Rocq `HintDb paco` entries and the side goals solved by
  `eauto with paco`.
- Extend `pmonauto` and `gmonauto`, or add a dedicated internal helper, only for
  those side goals.
- Avoid broad, unpredictable automation. The goal is parity for Paco scripts,
  not a general proof-search tactic.
- Add smoke tests that fail if a standard monotonicity or compatibility side
  goal stops being solved automatically.

Decision: add a small Lean `[paco]` tag attribute as the practical replacement
for Rocq's user-extensible `HintDb paco`. `pmonauto` now tries registered
`[paco]` lemmas before its generated Paco monotonicity fallback, including
hints imported from other modules. The tutorial and example monotonicity lemmas
are registered with `[paco]`, so `punfold` and gpaco setup tactics no longer
need local `hmon` boilerplate in the covered scripts.

`gmonauto` uses the same registered hint path plus the generated
`gpacoN_def_mon` and `cpnN_wcompat` side-goal lemmas. We intentionally do not
put the Rocq constructor-style hints (`gpacoN_base`, `gpacoN_step`,
`gpacoN_final`, and `rcloN.base`) into the default Lean automation because
Lean's `solve_by_elim` becomes expensive when `gmonauto` is run speculatively
by `ginit` and `gstep`. Those public proof steps remain covered by explicit
Lean tactics `gbase`, `gstep`, and `gfinal`.

The C6 implementation also makes `gcofix` solve only the monotonicity side goal
with `pmonauto` before introducing the accumulator relation and CIH. This avoids
the broader hint search consuming part of the coinduction body.

## Milestone C7: Script Parity Validation

Status: done for representative scripts from `tutorial.v`, `examples.v`, and
`example_upto.v` on 2026-05-06.

- Translate representative tactic scripts from `tutorial.v`, `examples.v`, and
  `example_upto.v` as literally as Lean allows.
- Prefer adapting tactics over rewriting proofs when a Rocq tactic feature is
  clearly responsible for the gap.
- Keep `src/Paco/tactic_smoke.lean` as the executable compatibility reference.
- Final validation for this track:

```sh
lake build
rg -n "\bsorry\b|\badmit\b|\baxiom\b|unsafe" src/Paco src/Paco.lean
git diff --check
```

Validation witnesses:

| Rocq script family | Lean witness |
|---|---|
| `pcofix CIH; intros; pfold` from `tutorial.v` and `examples.v` | `smoke_pcofix_with`, `smoke_pcofix_using`, `smoke_pcofix_after_intro`, plus Paco example proofs |
| `punfold H` with `eauto with paco` monotonicity side goals | `smoke_punfold_seq_paco_hint` |
| `pclearbot`, `pdestruct`, and `pinversion` proof cleanup | `smoke_pclearbot_*`, `smoke_pdestruct_seq`, `smoke_pinversion_seq`, `smoke_pinversion_index` |
| `pmult` composition scripts from `tutorial.v` | `smoke_pmult` and the existing tutorial/example build |
| `gcofix CIH; ...; gbase; gstep` from `example_upto.v` | `ExampleUpto.prefixC_spec`, `smoke_gcofix_with`, `smoke_gcofix_old_with`, `smoke_gcofix_using` |
| `ginit; ...; guclo prefixC_spec` from `example_upto.v` | `ExampleUpto.sim_concat`, `smoke_guclo_paco_hint` |

Decision: no additional tactic-code change is needed for C7. The original Rocq
validation files do not exercise `gclo`, `grclo`, `gupaco`, `gpaco`, or
`glecpn` directly; those wrappers stay documented as direct-dispatch tactics
that should receive focused tests if later group scripts use them.

## Deferred Beyond This Compatibility Pass

- Lean-preferred alternative syntax.
- Parser aliases whose only value is Lean style.
- Coinductive/codata features unrelated to Paco tactic parity.
- Generator maintenance beyond changes required to keep arity `0..14` tactic
  behavior consistent.
