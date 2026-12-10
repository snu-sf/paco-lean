module

public import Paco.gpacotac

@[expose] public section

namespace Paco
namespace ExampleUpto

inductive Stream where
  | snil
  | scons (n : Nat) (s : Stream)

open Paco.ExampleUpto.Stream

def matchStream : Stream → Stream
  | snil => snil
  | scons n s => scons n s

theorem unfold_stream (s : Stream) :
    s = matchStream s := by
  cases s <;> rfl

def concat : Stream → Stream → Stream
  | snil, s1 => s1
  | scons n s0, s1 => scons n (concat s0 s1)

theorem unfold_concat (s0 s1 : Stream) :
    concat s0 s1 =
      match s0 with
      | snil => s1
      | scons n s0 => scons n (concat s0 s1) := by
  cases s0 <;> rfl

inductive SimGen (sim : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | nil : SimGen sim snil snil
  | cons {sl sr : Stream} (n : Nat) (rel : sim sl sr) :
      SimGen sim (scons n sl) (scons n sr)

@[paco] theorem simGen_mon : Monotone2 SimGen := by
  intro sl sr r r' h le
  cases h with
  | nil => exact SimGen.nil
  | cons n rel => exact SimGen.cons n (le _ _ rel)

def sim : Rel2 (fun _ : Stream => Stream) :=
  paco2 SimGen Bot2

inductive PrefixC (r : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | intro {s0 s1 t0 t1 : Stream}
      (rel0 : sim s0 t0) (rel1 : r s1 t1) :
      PrefixC r (concat s0 s1) (concat t0 t1)

theorem prefixC_spec (simC : Rel2 (fun _ : Stream => Stream) → Rel2 (fun _ : Stream => Stream)) :
    LeTrans2 PrefixC (gupaco2 SimGen simC) := by
  intro r
  have hmon : Monotone2 SimGen := simGen_mon
  gcofix CIH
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
          exact SimGen.cons n (by
            cases rel with
            | inl rel =>
                gbase
                exact CIH _ _ (PrefixC.intro rel rel1)
            | inr hbot =>
                cases hbot)

theorem sim_concat {s0 s1 t0 t1 : Stream}
    (eq0 : sim s0 t0) (eq1 : sim s1 t1) :
    sim (concat s0 s1) (concat t0 t1) := by
  have hmon : Monotone2 SimGen := simGen_mon
  ginit
  apply gpaco2_uclo _ _ _ simGen_mon _ _ (prefixC_spec (cpn2 SimGen))
  apply PrefixC.intro eq0
  gfinal
  right
  exact eq1

theorem sim_concat_proper {s0 s1 t0 t1 : Stream}
    (eq0 : sim s0 t0) (eq1 : sim s1 t1) :
    sim (concat s0 s1) (concat t0 t1) :=
  sim_concat eq0 eq1

end ExampleUpto
end Paco
