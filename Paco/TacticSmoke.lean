import Paco.Examples
import Paco.ExampleUpto

namespace Paco
namespace TacticSmoke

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

theorem smoke_gfinal {s t : ExampleUpto.Stream}
    (h : ExampleUpto.sim s t) :
    gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2 s t := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  gfinal
  right
  exact h

theorem smoke_ginit_gstep (n : Nat) :
    ExampleUpto.sim
      (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil)
      (ExampleUpto.Stream.scons n ExampleUpto.Stream.snil) := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  ginit
  · exact cpn2_wcompat ExampleUpto.SimGen ExampleUpto.simGen_mon
  · gstep
    exact ExampleUpto.SimGen.cons n (by
      gstep)

theorem smoke_gunfoldbot
    (h : gpaco2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) Bot2 Bot2
      ExampleUpto.Stream.snil ExampleUpto.Stream.snil) :
    True := by
  have hmon : Monotone2 ExampleUpto.SimGen := ExampleUpto.simGen_mon
  have hcompat :
      wcompatible2 ExampleUpto.SimGen (cpn2 ExampleUpto.SimGen) :=
    cpn2_wcompat ExampleUpto.SimGen ExampleUpto.simGen_mon
  gunfoldbot h
  trivial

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
