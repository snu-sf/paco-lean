# Paco Lean Tactic Compatibility Test Plan

This file is the Milestone C1 deliverable. It records the tests we need before
changing tactic implementations for Rocq compatibility.

## Test Policy

- Executable passing tests belong in `src/Paco/tactic_smoke.lean`, which is imported
  by `src/Paco.lean`.
- Expected-failing compatibility cases stay documented here until the milestone
  that implements them starts.
- When a milestone implements one behavior, move its case from this file into
  `src/Paco/tactic_smoke.lean` or another imported smoke-test module.
- Keep every test focused on a user-visible tactic behavior. Do not test private
  helper names unless they become part of the Lean compatibility surface.

## Already Executable

These are already covered by `src/Paco/tactic_smoke.lean` and should not be
reimplemented:

| Area | Smoke theorem |
|---|---|
| direct `pfold` theorem selection, arity 0/1 | `smoke_select_pfold0`, `smoke_select_pfold1` |
| direct `punfold H` theorem selection, arity 0/1 | `smoke_select_punfold0`, `smoke_select_punfold1` |
| direct `pmult` theorem selection, arity 0/1 | `smoke_select_pmult0`, `smoke_select_pmult1` |
| direct default `pcofix` theorem selection, arity 0/1 | `smoke_select_pcofix0`, `smoke_select_pcofix1` |
| `pfold`/`pstep` under forall binders | `smoke_pfold_under_forall`, `smoke_pstep_under_forall` |
| `pmult` under forall binders | `smoke_pmult_under_forall` |
| reverse fold under forall binders | `smoke_pfold_reverse_under_forall` |
| reverse fold/unfold hypothesis shapes | `smoke_pfold_reverse1`, `smoke_punfold_reverse1` |
| `pinversion H` indexed refinement | `smoke_pinversion_index` |
| `pclearbot` bottom cleanup | `smoke_pclearbot_upaco2`, `smoke_pclearbot_nested`, `smoke_pclearbot_multiple` |
| `pfold` | `smoke_pfold_seq` |
| `punfold H` with explicit monotonicity | `smoke_punfold_seq` |
| `pdestruct H` broad behavior | `smoke_pdestruct_seq` |
| `pinversion H` current behavior | `smoke_pinversion_seq` |
| `pmult` | `smoke_pmult` |
| `pcofix CIH with r` | `smoke_pcofix_with` |
| `pcofix CIH using lem with r` | `smoke_pcofix_using` |
| `pcofix2 CIH using lem with r` | `smoke_pcofix2_using` |
| `pcofix` after introduced locals | `smoke_pcofix_after_intro` |
| `pcofix ... using ...` after introduced locals | `smoke_pcofix_using_after_intro` |
| `pcofix2 ... using ...` after introduced locals | `smoke_pcofix2_using_after_intro` |
| `gfinal` | `smoke_gfinal` |
| `punfold H` using registered Paco hints | `smoke_punfold_seq_paco_hint` |
| `gmonauto` for companion compatibility | `smoke_gmonauto_cpn_wcompat`, `smoke_gmonauto_cpn_wcompat_paco_hint` |
| `ginit` plus `gstep` | `smoke_ginit_gstep` |
| gpaco tactics under forall binders | `smoke_ginit_under_forall`, `smoke_gfinal_under_forall`, `smoke_gbase_under_forall` |
| `gunfoldbot H` | `smoke_gunfoldbot`, `smoke_gunfoldbot_paco_hint` |
| `guclo H` using registered Paco hints | `smoke_guclo_paco_hint` |
| `gcofix CIH with r` | `smoke_gcofix_with` |
| `gcofix_old CIH with r` | `smoke_gcofix_old_with` |
| `gcofix CIH using lem with r` | `smoke_gcofix_using` |
| `gcofix2 CIH using lem with r` | `smoke_gcofix2_using` |

## Planned Compatibility Cases

| Case | Rocq behavior | Current Lean status | Target milestone |
|---|---|---|---|
| C1-PCLR-01 | `pclearbot` rewrites hypotheses containing `botN` through the targeted `pclearbotH` path. | Covered by C3 smoke tests. | Done C3 |
| C1-PCLR-02 | `pclearbot` repeats cleanup across multiple hypotheses and nested disjunctions. | Covered by C3 smoke tests. | Done C3 |
| C1-PDEST-01 | `pdestruct H` unfolds, destructs, and clears bottom branches. | Broad behavior smoke-tested. | Done C3 |
| C1-PINV-01 | `pinversion H` uses inversion-like behavior, not just case splitting. | Covered by C3 indexed-refinement smoke test. | Done C3 |
| C1-REV-01 | `pfold_reverse`/`pstep_reverse` select the right `pacoN_unfold` from the target shape. | Covered by C3 smoke tests. | Done C3 |
| C1-REV-02 | `punfold_reverse H` selects the right `pacoN_fold` from the hypothesis shape. | Covered by C3 smoke tests. | Done C3 |
| C1-PCOFIX-01 | Generic `pcofix CIH using lem with r` infers arity from `lem`. | Covered for direct goals and introduced-local arity-2 goals by applying `lem` through the C4 context wrapper. | Done C4 |
| C1-PCOFIX-02 | `pcofix` generalizes and reverts context around the coinduction setup. | Covered for existing local context by the C4 Lean elaborator wrapper. | Done C4 |
| C1-PCOFIX-03 | Generated `paco_postN` cleanup produces a usable CIH after `pcofixN`. | Covered for introduced arity-2 locals; full Rocq sigma-packaging remains an unported edge case. | Done C4 |
| C1-GPAC-01 | `ginit`, `gstep`, `gfinal`, `gbase`, `gclo`, `grclo`, `gupaco`, and `gpaco` dispatch from Rocq-style target context. | Covered for direct dispatch and C5 surface-`forall` behavior; add example-driven shapes only if future scripts use them. | Done C5 |
| C1-GUCL-01 | `guclo H` applies closure evidence and solves standard Paco side goals. | Covered by C6 smoke test. | Done C6 |
| C1-GCOFIX-01 | `gcofix CIH with r` detects explicit `@gpacoN ... gf` targets and routes through `pcofix`. | Covered by direct Lean dispatch and existing smoke tests. | Done C5 |
| C1-GCOFIX-02 | `gcofix_old CIH with r` fallback handles non-explicit `gpacoN` target shapes. | Covered as a Lean compatibility alias for current `gcofix` dispatch. | Done C5 |
| C1-HINT-01 | `punfold H` closes monotonicity side goals like Rocq `eauto with paco`. | Covered by `[paco]` hint smoke test. | Done C6 |
| C1-HINT-02 | `ginit`/`gunfoldbot` close standard compatibility side goals like Rocq `eauto with paco`. | Covered for monotonicity and companion compatibility side goals. | Done C6 |

## C7 Script Parity Validation

The representative tactic scripts from `tutorial.v`, `examples.v`, and
`example_upto.v` are covered by the imported Lean validation files and smoke
tests:

| Rocq shape | Lean executable coverage |
|---|---|
| `pcofix CIH; intros; pfold` | `smoke_pcofix_with`, `smoke_pcofix_after_intro`, `src/Paco/tutorial.lean`, `src/Paco/examples.lean` |
| `punfold H; ...; pclearbot` | `smoke_punfold_seq_paco_hint`, `smoke_pclearbot_upaco2`, `smoke_pclearbot_nested`, `smoke_pclearbot_multiple` |
| `pdestruct H` and `pinversion H` | `smoke_pdestruct_seq`, `smoke_pinversion_seq`, `smoke_pinversion_index` |
| `pmult; apply ...` | `smoke_pmult`, plus the tutorial/example validation build |
| `gcofix CIH; ...; gbase; gstep` | `ExampleUpto.prefixC_spec`, `smoke_gcofix_with`, `smoke_gcofix_old_with`, `smoke_gcofix_using` |
| `ginit; ...; guclo prefixC_spec` | `ExampleUpto.sim_concat`, `smoke_guclo_paco_hint` |

## Legacy Case Sketches

These sketches were the original C1 planning notes. The executable coverage
added during C2-C7 is listed above; keep these only as compact reminders of the
Rocq proof shapes that motivated the smoke tests.

### C1-PCLR-01

```lean
-- Goal: after `pclearbot`, a hypothesis using `upaco2 gf Bot2` should be
-- usable as the corresponding closed Paco hypothesis, matching Rocq
-- `pclearbotH`.
example (h : upaco2 Examples.SeqStep Bot2 s t) : True := by
  pclearbot
  -- Expected: bottom branches are gone or impossible without manual cleanup.
```

### C1-PINV-01

```lean
-- Goal: `pinversion h` should expose impossible constructor cases or equalities
-- when Rocq `inversion` would.
example (h : Examples.seq Examples.Stream.snil (Examples.Stream.scons n s)) :
    False := by
  have hmon : Monotone2 Examples.SeqStep := Examples.seqStep_mon
  pinversion h
```

### C1-REV-01 and C1-REV-02

```lean
-- Goal: reverse tactics select arity 2 from the goal/hypothesis shape.
example :
    Examples.SeqStep (upaco2 Examples.SeqStep Examples.seq) s t := by
  pfold_reverse

example (h : Examples.SeqStep (upaco2 Examples.SeqStep Bot2) s t) :
    True := by
  punfold_reverse h
```

### C1-PCOFIX-01 and C1-PCOFIX-02

```lean
-- Goal: generic `pcofix` should preserve/rebuild existing local context so the
-- generated CIH is usable. C4 covers this shape for introduced arity-2 locals.
example (P : Rel2 (fun _ : Examples.Stream => Examples.Stream))
    (hP : P <2= Examples.seq) : P <2= Examples.seq := by
  pcofix CIH using Paco.paco2_acc with r
  -- Expected: context and CIH shape match the Rocq proof pattern.
```

### C1-GCOFIX-02

```lean
-- Goal: if a translated script depends on Rocq `gcofix_old`, Lean should accept
-- the same target shape or document that no fallback is needed.
example :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  gcofix CIH
  -- Expected: fallback target detection works without manually supplying
  -- `gpaco2_cofix`.
```

### C1-HINT-01

```lean
-- Goal: `punfold` should solve the same monotonicity side goals that Rocq solves
-- with `eauto with paco`, when those facts are derivable from standard Paco
-- hints.
example (h : Examples.seq Examples.Stream.snil Examples.Stream.snil) :
    True := by
  punfold h
  trivial
```
