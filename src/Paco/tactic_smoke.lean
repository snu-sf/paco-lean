module

public import Paco.examples
public import Paco.example_upto

@[expose] public section

namespace Paco
namespace TacticSmoke

def SelectGf0 (_r : Rel0) : Rel0 := True

def SelectGf1 (_r : Rel1 Nat) : Rel1 Nat := fun _ => True

inductive ConstStep (_r : Rel1 Nat) : Rel1 Nat where
  | zero : ConstStep _r 0

@[paco] theorem selectGf0_mon : Monotone0 SelectGf0 := by
  intro _r _r' _h _le
  trivial

@[paco] theorem selectGf1_mon : Monotone1 SelectGf1 := by
  intro _x _r _r' _h _le
  trivial

@[paco] theorem constStep_mon : Monotone1 ConstStep := by
  intro _x _r _r' h _le
  cases h
  exact ConstStep.zero

theorem smoke_select_pfold0 :
    paco0 SelectGf0 Bot0 := by
  pfold
  trivial

theorem smoke_select_punfold0
    (h : paco0 SelectGf0 Bot0) :
    True := by
  have hmon : Monotone0 SelectGf0 := selectGf0_mon
  punfold h
  exact h

theorem smoke_select_pmult0
    (h : paco0 SelectGf0 (upaco0 SelectGf0 Bot0)) :
    paco0 SelectGf0 Bot0 := by
  pmult
  exact h

theorem smoke_select_pcofix0 :
    True <0= paco0 SelectGf0 Bot0 := by
  pcofix CIH with rr
  intro _h
  pfold
  trivial

theorem smoke_select_pfold1 (n : Nat) :
    paco1 SelectGf1 Bot1 n := by
  pfold
  trivial

theorem smoke_pfold_under_forall :
    ∀ n, paco1 SelectGf1 Bot1 n := by
  pfold
  trivial

theorem smoke_pstep_under_forall :
    ∀ n, paco1 SelectGf1 Bot1 n := by
  pstep
  trivial

theorem smoke_select_punfold1
    {n : Nat} (h : paco1 SelectGf1 Bot1 n) :
    True := by
  have hmon : Monotone1 SelectGf1 := selectGf1_mon
  punfold h
  exact h

theorem smoke_select_pmult1
    {n : Nat} (h : paco1 SelectGf1 (upaco1 SelectGf1 Bot1) n) :
    paco1 SelectGf1 Bot1 n := by
  pmult
  exact h

theorem smoke_pmult_under_forall
    (h : ∀ n, paco1 SelectGf1 (upaco1 SelectGf1 Bot1) n) :
    ∀ n, paco1 SelectGf1 Bot1 n := by
  pmult
  exact h _

theorem smoke_select_pcofix1 :
    (fun _ : Nat => True) <1= paco1 SelectGf1 Bot1 := by
  pcofix CIH with rr
  intro _n _h
  pfold
  trivial

theorem smoke_pfold_reverse_under_forall :
    ∀ n, SelectGf1 (upaco1 SelectGf1 Bot1) n := by
  have hmon : Monotone1 SelectGf1 := selectGf1_mon
  pfold_reverse
  pfold
  trivial

theorem smoke_pfold_reverse1
    (h : paco1 ConstStep Bot1 0) :
    ConstStep (upaco1 ConstStep Bot1) 0 := by
  have hmon : Monotone1 ConstStep := constStep_mon
  pfold_reverse

theorem smoke_punfold_reverse1
    (h : ConstStep (upaco1 ConstStep Bot1) 0) :
    paco1 ConstStep Bot1 0 := by
  punfold_reverse h
  exact h

theorem smoke_pinversion_index
    {n : Nat} (h : paco1 ConstStep Bot1 n) :
    n = 0 := by
  have hmon : Monotone1 ConstStep := constStep_mon
  pinversion h

theorem smoke_pfold_seq (n : Nat) (s : Examples.Stream) :
    Examples.seq (Examples.Stream.scons n s) (Examples.Stream.scons n s) := by
  pfold
  exact Examples.SeqStep.cons n (Or.inl (Examples.seq_refl s))

theorem smoke_punfold_seq
    (h : Examples.seq Examples.Stream.snil Examples.Stream.snil) :
    True := by
  have hmon : Monotone2 Examples.SeqStep := Examples.seqStep_mon
  punfold h
  cases h
  trivial

theorem smoke_punfold_seq_paco_hint
    (h : Examples.seq Examples.Stream.snil Examples.Stream.snil) :
    True := by
  punfold h
  cases h
  trivial

theorem smoke_pdestruct_seq
    (h : Examples.seq Examples.Stream.snil Examples.Stream.snil) :
    True := by
  have hmon : Monotone2 Examples.SeqStep := Examples.seqStep_mon
  pdestruct h

theorem smoke_pinversion_seq
    (h : Examples.seq Examples.Stream.snil Examples.Stream.snil) :
    True := by
  have hmon : Monotone2 Examples.SeqStep := Examples.seqStep_mon
  pinversion h

theorem smoke_pclearbot_upaco2
    {s t : Examples.Stream} (h : upaco2 Examples.SeqStep Bot2 s t) :
    paco2 Examples.SeqStep Bot2 s t := by
  pclearbot

theorem smoke_pclearbot_nested
    {s t : Examples.Stream} (h : (upaco2 Examples.SeqStep Bot2 s t ∨ Bot0) ∨ Bot0) :
    paco2 Examples.SeqStep Bot2 s t := by
  pclearbot

theorem smoke_pclearbot_multiple
    {s t : Examples.Stream} (h1 : upaco1 ConstStep Bot1 0)
    (h2 : upaco2 Examples.SeqStep Bot2 s t) :
    paco1 ConstStep Bot1 0 ∧ paco2 Examples.SeqStep Bot2 s t := by
  pclearbot

theorem smoke_pmult {s t : Examples.Stream}
    (h : paco2 Examples.SeqStep (upaco2 Examples.SeqStep Bot2) s t) :
    Examples.seq s t := by
  pmult
  exact h

theorem smoke_pcofix_with :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  pcofix CIH with rr
  intro s t h
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_pcofix_using :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  pcofix CIH using Paco.paco2_acc with rr
  intro s t h
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_pcofix2_using :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  pcofix2 CIH using Paco.paco2_acc with rr
  intro s t h
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_pcofix_after_intro :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  intro s t h
  pcofix CIH with rr
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_pcofix_using_after_intro :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  intro s t h
  pcofix CIH using Paco.paco2_acc with rr
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_pcofix2_using_after_intro :
    (fun s t : Examples.Stream => s = t) <2= Examples.seq := by
  intro s t h
  pcofix2 CIH using Paco.paco2_acc with rr
  subst t
  cases s with
  | snil =>
      pfold
      exact Examples.SeqStep.nil
  | scons n s =>
      pfold
      exact Examples.SeqStep.cons n (Or.inr (CIH _ _ rfl))

theorem smoke_gfinal {s t : ExampleUpto.Stream}
    (h : ExampleUpto.sim s t) :
    gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2 s t := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gfinal
  right
  exact h

theorem smoke_gmonauto_cpn_wcompat :
    wcompatible2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gmonauto

theorem smoke_gmonauto_cpn_wcompat_paco_hint :
    wcompatible2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) := by
  gmonauto

theorem smoke_ginit_gstep (n : Nat) :
    ExampleUpto.sim
      (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil)
      (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil) := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  ginit
  gstep
  exact ExampleUpto.SimGen.cons n (by
    gstep)

theorem smoke_ginit_under_forall :
    ∀ n : Nat,
      ExampleUpto.sim
        (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil)
        (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil) := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  ginit
  rename_i n
  gstep
  exact ExampleUpto.SimGen.cons n (by
    gstep)

theorem smoke_gfinal_under_forall :
    ∀ s t : ExampleUpto.Stream,
      (h : ExampleUpto.sim s t) →
        gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2 s t := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gfinal
  rename_i _s _t h
  right
  exact h

theorem smoke_gbase_under_forall :
    ∀ s t : ExampleUpto.Stream,
      (h : @Bot2 ExampleUpto.Stream (fun _ => ExampleUpto.Stream) s t) →
        gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2 s t := by
  gbase
  rename_i _s _t h
  exact h

theorem smoke_gunfoldbot
    (h : gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2
      ExampleUpto.Stream.snil ExampleUpto.Stream.snil) :
    True := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gunfoldbot h
  trivial

theorem smoke_gunfoldbot_paco_hint
    (h : gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2
      ExampleUpto.Stream.snil ExampleUpto.Stream.snil) :
    True := by
  gunfoldbot h
  trivial

theorem smoke_guclo_paco_hint
    {s0 s1 t0 t1 : ExampleUpto.Stream}
    (eq0 : ExampleUpto.sim s0 t0) (eq1 : ExampleUpto.sim s1 t1) :
    ExampleUpto.sim (ExampleUpto.concat s0 s1) (ExampleUpto.concat t0 t1) := by
  ginit
  guclo (ExampleUpto.prefixC_spec (cpn2 ExampleUpto.SimGen))
  exact ExampleUpto.PrefixC.intro eq0 (by
    gfinal
    right
    exact eq1)

theorem smoke_gcofix_with :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix CIH with rr
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem smoke_gcofix_for :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix CIH with rr for ExampleUpto.PrefixC r
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem smoke_gcofix_old_with :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix_old CIH with rr
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem smoke_gcofix_using :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix CIH using Paco.gpaco2_cofix with rr
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem smoke_gcofix_using_instantiated :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix CIH using
    (Paco.gpaco2_cofix ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)
      hmon r r (ExampleUpto.PrefixC r)) with rr
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem smoke_gcofix2_using :
    LeTrans2 ExampleUpto.PrefixC
      (gupaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen)) := by
  intro r
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gcofix2 CIH using Paco.gpaco2_cofix with rr
  intro sl sr h
  cases h with
  | intro rel0 rel1 =>
      punfold rel0
      cases rel0 with
      | nil =>
          gbase
          exact rel1
      | cons n rel =>
          gstep
          exact ExampleUpto.SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (ExampleUpto.PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

end TacticSmoke
end Paco
