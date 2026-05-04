import Paco.GpacoTactic

namespace Paco
namespace Examples

inductive Stream where
  | snil
  | scons (n : Nat) (s : Stream)

open Stream

def matchStream : Stream → Stream
  | snil => snil
  | scons n s => scons n s

theorem id_stream_eq (s : Stream) :
    s = matchStream s := by
  cases s <;> rfl

inductive SeqStep (seq : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | nil : SeqStep seq snil snil
  | cons {s1 s2 : Stream} (n : Nat) (rel : seq s1 s2) :
      SeqStep seq (scons n s1) (scons n s2)
  | cons_z_l {s1 s2 : Stream} (rel : SeqStep seq s1 s2) :
      SeqStep seq (scons 0 s1) s2
  | cons_z_r {s1 s2 : Stream} (rel : SeqStep seq s1 s2) :
      SeqStep seq s1 (scons 0 s2)

theorem seqStep_mon : Monotone2 SeqStep := by
  intro s t r r' h le
  induction h with
  | nil => exact SeqStep.nil
  | cons n rel => exact SeqStep.cons n (le _ _ rel)
  | cons_z_l _ ih => exact SeqStep.cons_z_l ih
  | cons_z_r _ ih => exact SeqStep.cons_z_r ih

def seq : Rel2 (fun _ : Stream => Stream) :=
  paco2 SeqStep Bot2

theorem seq_refl_rel :
    (fun s t : Stream => s = t) <2= seq := by
  apply paco2_acc SeqStep (fun s t : Stream => s = t) Bot2
  intro rr _ cih s t h
  subst t
  cases s with
  | snil =>
      pfold
      exact SeqStep.nil
  | scons n s =>
      pfold
      exact SeqStep.cons n (Or.inr (cih _ _ rfl))

theorem seq_refl (s : Stream) :
    seq s s :=
  seq_refl_rel s s rfl

theorem seq_symm_rel :
    (fun s t : Stream => seq t s) <2= seq := by
  apply paco2_acc SeqStep (fun s t : Stream => seq t s) Bot2
  intro rr _ cih s t h
  have hu := paco2_unfold SeqStep seqStep_mon Bot2 t s h
  have step_symm :
      ∀ {a b : Stream}, SeqStep (upaco2 SeqStep Bot2) a b →
        SeqStep (upaco2 SeqStep rr) b a := by
    intro a b hstep
    induction hstep with
    | nil => exact SeqStep.nil
    | cons n rel =>
        cases rel with
        | inl rel => exact SeqStep.cons n (Or.inr (cih _ _ rel))
        | inr hbot => cases hbot
    | cons_z_l _ ih => exact SeqStep.cons_z_r ih
    | cons_z_r _ ih => exact SeqStep.cons_z_l ih
  pfold
  exact step_symm hu

theorem seq_symm {s1 s2 : Stream} (h : seq s1 s2) :
    seq s2 s1 :=
  seq_symm_rel s2 s1 h

theorem seq_zero_l {s t : Stream} (h : seq (scons 0 s) t) :
    seq s t := by
  have hu := paco2_unfold SeqStep seqStep_mon Bot2 (scons 0 s) t h
  have zero_l_step :
      ∀ {a b : Stream}, SeqStep (upaco2 SeqStep Bot2) a b →
        ∀ s, a = scons 0 s → seq s b := by
    intro a b hstep
    induction hstep with
    | nil =>
        intro s h
        cases h
    | cons n rel =>
        intro s h
        cases h
        cases rel with
        | inl rel =>
            pfold
            exact SeqStep.cons_z_r (paco2_unfold SeqStep seqStep_mon Bot2 _ _ rel)
        | inr hbot =>
            cases hbot
    | cons_z_l rel ih =>
        intro s h
        cases h
        pfold
        exact rel
    | cons_z_r rel ih =>
        intro s h
        cases h
        have prev := ih _ rfl
        pfold
        exact SeqStep.cons_z_r (paco2_unfold SeqStep seqStep_mon Bot2 _ _ prev)
  exact zero_l_step hu s rfl

theorem seq_zero_r {s t : Stream} (h : seq s (scons 0 t)) :
    seq s t := by
  have hs := seq_symm h
  exact seq_symm (seq_zero_l hs)

inductive ZerosStar (p : Rel1 Stream) : Rel1 Stream where
  | base {t : Stream} (h : p t) : ZerosStar p t
  | step {t : Stream} (h : ZerosStar p t) : ZerosStar p (scons 0 t)

theorem zerosStar_mon : Monotone1 ZerosStar := by
  intro s p q h le
  induction h with
  | base h => exact ZerosStar.base (le _ h)
  | step _ ih => exact ZerosStar.step ih

inductive ZerosOne (p : Rel1 Stream) : Rel1 Stream where
  | step {t : Stream} (h : p t) : ZerosOne p (scons 0 t)

theorem zerosOne_mon : Monotone1 ZerosOne := by
  intro s p q h le
  cases h with
  | step h => exact ZerosOne.step (le _ h)

def infzeros : Rel1 Stream :=
  paco ZerosOne Bot1

inductive Nonzero : Rel1 Stream where
  | nil : Nonzero snil
  | cons {n : Nat} {s : Stream} (h : n ≠ 0) : Nonzero (scons n s)

inductive GseqConsOrNil (gseq : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | nil : GseqConsOrNil gseq snil snil
  | cons {s1 s2 : Stream} (n : Nat) (rel : gseq s1 s2) (nz : n ≠ 0) :
      GseqConsOrNil gseq (scons n s1) (scons n s2)

inductive GseqStep (gseq : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | inf {s1 s2 : Stream} (iz1 : infzeros s1) (iz2 : infzeros s2) :
      GseqStep gseq s1 s2
  | fin {s1 s2 t1 t2 : Stream}
      (zs1 : ZerosStar (fun t => t = s1) t1)
      (zs2 : ZerosStar (fun t => t = s2) t2)
      (rel : GseqConsOrNil gseq s1 s2) :
      GseqStep gseq t1 t2

theorem gseqStep_mon : Monotone2 GseqStep := by
  intro s t r r' h le
  cases h with
  | inf iz1 iz2 => exact GseqStep.inf iz1 iz2
  | fin zs1 zs2 rel =>
      apply GseqStep.fin zs1 zs2
      cases rel with
      | nil => exact GseqConsOrNil.nil
      | cons n rel nz => exact GseqConsOrNil.cons n (le _ _ rel) nz

def gseq : Rel2 (fun _ : Stream => Stream) :=
  paco2 GseqStep Bot2

theorem zerosStar_nonzero_all : ∀ s : Stream, ZerosStar Nonzero s
  | snil => ZerosStar.base Nonzero.nil
  | scons n s =>
      match n with
      | 0 => ZerosStar.step (zerosStar_nonzero_all s)
      | n + 1 => ZerosStar.base (Nonzero.cons (Nat.succ_ne_zero n))

theorem infzeros_or_finzeros (s : Stream) :
    infzeros s ∨ ZerosStar Nonzero s :=
  Or.inr (zerosStar_nonzero_all s)

theorem seq_infzeros_or_finzeros {s t : Stream} (_h : seq s t) :
    (infzeros s ∧ infzeros t) ∨ (ZerosStar Nonzero s ∧ ZerosStar Nonzero t) :=
  Or.inr ⟨zerosStar_nonzero_all s, zerosStar_nonzero_all t⟩

theorem gseq_cons_or_nil_nonzero_l {r : Rel2 (fun _ : Stream => Stream)} {s t : Stream}
    (h : GseqConsOrNil r s t) :
    Nonzero s := by
  cases h with
  | nil => exact Nonzero.nil
  | cons n _ nz => exact Nonzero.cons nz

theorem gseq_cons_or_nil_nonzero_r {r : Rel2 (fun _ : Stream => Stream)} {s t : Stream}
    (h : GseqConsOrNil r s t) :
    Nonzero t := by
  cases h with
  | nil => exact Nonzero.nil
  | cons n _ nz => exact Nonzero.cons nz

theorem pclearbot_test1 (x y : Stream)
    (_h : upaco2 SeqStep Bot2 x y) :
    True := by
  pclearbot

theorem pclearbot_test2
    (_h : ∀ x y, upaco2 SeqStep Bot2 x y) :
    True := by
  pclearbot

end Examples
end Paco
