module

public import Init.Omega
public import Paco.gpacotac

@[expose] public section

namespace Paco
namespace Examples

inductive Stream where
  | snil
  | scons (n : Nat) (s : Stream)

open Paco.Examples.Stream

def matchStream : Stream → Stream
  | snil => snil
  | scons n s => scons n s

theorem id_stream_eq (s : Stream) :
    s = matchStream s := by
  cases s <;> rfl

def streamSize : Stream → Nat
  | snil => 0
  | scons _ s => streamSize s + 1

@[simp] theorem streamSize_snil :
    streamSize snil = 0 :=
  rfl

@[simp] theorem streamSize_scons (n : Nat) (s : Stream) :
    streamSize (scons n s) = streamSize s + 1 :=
  rfl

def eraseZeros : Stream → List Nat
  | snil => []
  | scons n s => if n = 0 then eraseZeros s else n :: eraseZeros s

inductive SeqStep (seq : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | nil : SeqStep seq snil snil
  | cons {s1 s2 : Stream} (n : Nat) (rel : seq s1 s2) :
      SeqStep seq (scons n s1) (scons n s2)
  | cons_z_l {s1 s2 : Stream} (rel : SeqStep seq s1 s2) :
      SeqStep seq (scons 0 s1) s2
  | cons_z_r {s1 s2 : Stream} (rel : SeqStep seq s1 s2) :
      SeqStep seq s1 (scons 0 s2)

@[paco] theorem seqStep_mon : Monotone2 SeqStep := by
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

theorem seq_zero_l_intro {s t : Stream} (h : seq s t) :
    seq (scons 0 s) t := by
  pfold
  exact SeqStep.cons_z_l (paco2_unfold SeqStep seqStep_mon Bot2 s t h)

theorem seq_zero_r_intro {s t : Stream} (h : seq s t) :
    seq s (scons 0 t) := by
  pfold
  exact SeqStep.cons_z_r (paco2_unfold SeqStep seqStep_mon Bot2 s t h)

theorem seq_cons_intro (n : Nat) {s t : Stream} (h : seq s t) :
    seq (scons n s) (scons n t) := by
  pfold
  exact SeqStep.cons n (Or.inl h)

theorem seq_eraseZeros : ∀ {s t : Stream}, seq s t → eraseZeros s = eraseZeros t
  | snil, snil, _ => rfl
  | snil, scons n t, h => by
      cases n with
      | zero =>
          have h' := seq_zero_r h
          simpa [eraseZeros] using seq_eraseZeros h'
      | succ n =>
          have hu := paco2_unfold SeqStep seqStep_mon Bot2 snil (scons (n + 1) t) h
          cases hu
  | scons n s, snil, h => by
      cases n with
      | zero =>
          have h' := seq_zero_l h
          simpa [eraseZeros] using seq_eraseZeros h'
      | succ n =>
          have hu := paco2_unfold SeqStep seqStep_mon Bot2 (scons (n + 1) s) snil h
          cases hu
  | scons n s, scons m t, h => by
      cases n with
      | zero =>
          have h' := seq_zero_l h
          simpa [eraseZeros] using seq_eraseZeros h'
      | succ n =>
          cases m with
          | zero =>
              have h' := seq_zero_r h
              simpa [eraseZeros, Nat.succ_ne_zero] using seq_eraseZeros h'
          | succ m =>
              have hu :=
                paco2_unfold SeqStep seqStep_mon Bot2
                  (scons (n + 1) s) (scons (m + 1) t) h
              cases hu with
              | cons k rel =>
                  cases rel with
                  | inl hp =>
                      have tail := seq_eraseZeros hp
                      simp [eraseZeros, tail]
                  | inr hbot => cases hbot
termination_by s t _ => streamSize s + streamSize t
decreasing_by
  simp_wf
  all_goals repeat rw [streamSize_scons]
  all_goals repeat rw [streamSize_snil]
  all_goals omega

theorem eraseZeros_seq : ∀ s t : Stream, eraseZeros s = eraseZeros t → seq s t
  | snil, snil, _ => seq_refl snil
  | snil, scons n t, h => by
      cases n with
      | zero =>
          apply seq_zero_r_intro
          exact eraseZeros_seq snil t h
      | succ n =>
          simp [eraseZeros] at h
  | scons n s, snil, h => by
      cases n with
      | zero =>
          apply seq_zero_l_intro
          exact eraseZeros_seq s snil h
      | succ n =>
          simp [eraseZeros] at h
  | scons n s, scons m t, h => by
      cases n with
      | zero =>
          apply seq_zero_l_intro
          exact eraseZeros_seq s (scons m t) h
      | succ n =>
          cases m with
          | zero =>
              apply seq_zero_r_intro
              exact eraseZeros_seq (scons (n + 1) s) t h
          | succ m =>
              simp [eraseZeros] at h
              rcases h with ⟨hn, htail⟩
              subst m
              exact seq_cons_intro (n + 1) (eraseZeros_seq s t htail)
termination_by s t _ => streamSize s + streamSize t
decreasing_by
  simp_wf
  all_goals repeat rw [streamSize_scons]
  all_goals repeat rw [streamSize_snil]
  all_goals omega

inductive ZerosStar (p : Rel1 Stream) : Rel1 Stream where
  | base {t : Stream} (h : p t) : ZerosStar p t
  | step {t : Stream} (h : ZerosStar p t) : ZerosStar p (scons 0 t)

@[paco] theorem zerosStar_mon : Monotone1 ZerosStar := by
  intro s p q h le
  induction h with
  | base h => exact ZerosStar.base (le _ h)
  | step _ ih => exact ZerosStar.step ih

inductive ZerosOne (p : Rel1 Stream) : Rel1 Stream where
  | step {t : Stream} (h : p t) : ZerosOne p (scons 0 t)

@[paco] theorem zerosOne_mon : Monotone1 ZerosOne := by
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

@[paco] theorem gseqStep_mon : Monotone2 GseqStep := by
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

theorem infzeros_zero {s : Stream} (h : infzeros s) :
    infzeros (scons 0 s) :=
  paco_fold ZerosOne Bot1 (scons 0 s) (ZerosOne.step (Or.inl h))

theorem not_infzeros : ∀ s : Stream, infzeros s → False
  | snil, h => by
      have hu := paco_unfold ZerosOne zerosOne_mon Bot1 snil h
      cases hu
  | scons n s, h => by
      cases n with
      | zero =>
          have hu := paco_unfold ZerosOne zerosOne_mon Bot1 (scons 0 s) h
          cases hu with
          | step rel =>
              cases rel with
              | inl h => exact not_infzeros s h
              | inr hbot => cases hbot
      | succ n =>
          have hu := paco_unfold ZerosOne zerosOne_mon Bot1 (scons (n + 1) s) h
          cases hu

theorem gseq_nil : gseq snil snil := by
  pfold
  exact GseqStep.fin (ZerosStar.base rfl) (ZerosStar.base rfl) GseqConsOrNil.nil

theorem zero_gseq_l {s t : Stream} (h : gseq s t) :
    gseq (scons 0 s) t := by
  have hu := paco2_unfold GseqStep gseqStep_mon Bot2 s t h
  pfold
  cases hu with
  | inf iz1 iz2 => exact GseqStep.inf (infzeros_zero iz1) iz2
  | fin zs1 zs2 rel => exact GseqStep.fin (ZerosStar.step zs1) zs2 rel

theorem zero_gseq_r {s t : Stream} (h : gseq s t) :
    gseq s (scons 0 t) := by
  have hu := paco2_unfold GseqStep gseqStep_mon Bot2 s t h
  pfold
  cases hu with
  | inf iz1 iz2 => exact GseqStep.inf iz1 (infzeros_zero iz2)
  | fin zs1 zs2 rel => exact GseqStep.fin zs1 (ZerosStar.step zs2) rel

theorem gseq_cons_nonzero (n : Nat) {s t : Stream} (nz : n ≠ 0) (h : gseq s t) :
    gseq (scons n s) (scons n t) := by
  pfold
  exact GseqStep.fin (ZerosStar.base rfl) (ZerosStar.base rfl)
    (GseqConsOrNil.cons n (Or.inl h) nz)

theorem zerosStar_eraseZeros_eq {base t : Stream}
    (h : ZerosStar (fun u => u = base) t) :
    eraseZeros t = eraseZeros base := by
  induction h with
  | base h =>
      subst h
      rfl
  | step _ ih => simp [eraseZeros, ih]

theorem zerosStar_size {base t : Stream}
    (h : ZerosStar (fun u => u = base) t) :
    streamSize base ≤ streamSize t := by
  induction h with
  | base h =>
      subst h
      exact Nat.le_refl _
  | step _ ih =>
      simp only [streamSize_scons]
      omega

theorem gseq_eraseZeros : ∀ {s t : Stream}, gseq s t → eraseZeros s = eraseZeros t
  | s, t, h => by
      have hu := paco2_unfold GseqStep gseqStep_mon Bot2 s t h
      cases hu with
      | inf iz1 _iz2 => exact False.elim (not_infzeros s iz1)
      | fin zs1 zs2 rel =>
          have e1 := zerosStar_eraseZeros_eq zs1
          have e2 := zerosStar_eraseZeros_eq zs2
          cases rel with
          | nil =>
              rw [e1, e2]
          | cons n rel nz =>
              cases rel with
              | inl hg =>
                  have tail := gseq_eraseZeros hg
                  rw [e1, e2]
                  simp [eraseZeros, nz, tail]
              | inr hbot => cases hbot
termination_by s t _ => streamSize s + streamSize t
decreasing_by
  simp_wf
  all_goals repeat rw [streamSize_scons]
  all_goals repeat rw [streamSize_snil]
  all_goals
    have hs1 := zerosStar_size zs1
    have hs2 := zerosStar_size zs2
    repeat rw [streamSize_scons] at hs1
    repeat rw [streamSize_scons] at hs2
    repeat rw [streamSize_snil] at hs1
    repeat rw [streamSize_snil] at hs2
    omega

theorem eraseZeros_gseq : ∀ s t : Stream, eraseZeros s = eraseZeros t → gseq s t
  | snil, snil, _ => gseq_nil
  | snil, scons n t, h => by
      cases n with
      | zero =>
          apply zero_gseq_r
          exact eraseZeros_gseq snil t h
      | succ n =>
          simp [eraseZeros] at h
  | scons n s, snil, h => by
      cases n with
      | zero =>
          apply zero_gseq_l
          exact eraseZeros_gseq s snil h
      | succ n =>
          simp [eraseZeros] at h
  | scons n s, scons m t, h => by
      cases n with
      | zero =>
          apply zero_gseq_l
          exact eraseZeros_gseq s (scons m t) h
      | succ n =>
          cases m with
          | zero =>
              apply zero_gseq_r
              exact eraseZeros_gseq (scons (n + 1) s) t h
          | succ m =>
              simp [eraseZeros] at h
              rcases h with ⟨hn, htail⟩
              subst m
              exact gseq_cons_nonzero (n + 1) (Nat.succ_ne_zero n)
                (eraseZeros_gseq s t htail)
termination_by s t _ => streamSize s + streamSize t
decreasing_by
  simp_wf
  all_goals repeat rw [streamSize_scons]
  all_goals repeat rw [streamSize_snil]
  all_goals omega

theorem nonzero_not_infzeros {s : Stream}
    (_zst : ZerosStar Nonzero s) (inf : infzeros s) :
    False :=
  not_infzeros s inf

theorem seq_infzeros_imply {s t : Stream}
    (_r : seq s t) (iz : infzeros s) :
    infzeros t :=
  False.elim (not_infzeros s iz)

theorem seq_zeros_star_imply {s t : Stream}
    (_r : seq s t) (_zs : ZerosStar Nonzero s) :
    ZerosStar Nonzero t :=
  zerosStar_nonzero_all t

theorem seq_infzeros_or_finzeros {s t : Stream} (_h : seq s t) :
    (infzeros s ∧ infzeros t) ∨ (ZerosStar Nonzero s ∧ ZerosStar Nonzero t) :=
  Or.inr ⟨zerosStar_nonzero_all s, zerosStar_nonzero_all t⟩

theorem seq_implies_gseq {s t : Stream} (h : seq s t) :
    gseq s t :=
  eraseZeros_gseq s t (seq_eraseZeros h)

theorem gseq_implies_seq {s t : Stream} (h : gseq s t) :
    seq s t :=
  eraseZeros_seq s t (gseq_eraseZeros h)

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

theorem nonzero_zero_false {s : Stream} (h : Nonzero (scons 0 s)) :
    False := by
  cases h with
  | cons hz => exact hz rfl

theorem zerosStar_nonzero_uniq {s t1 t2 : Stream}
    (zs1 : ZerosStar (fun x => x = t1) s)
    (zs2 : ZerosStar (fun x => x = t2) s)
    (nz1 : Nonzero t1) (nz2 : Nonzero t2) :
    t1 = t2 := by
  induction zs1 generalizing t2 with
  | base h1 =>
      subst h1
      cases zs2 with
      | base h2 => exact h2
      | step _ => exact False.elim (nonzero_zero_false nz1)
  | step zs1 ih =>
      cases zs2 with
      | base h2 =>
          subst h2
          exact False.elim (nonzero_zero_false nz2)
      | step zs2 =>
          exact ih zs2 nz2

theorem gseq_trans {l r g : Stream} (gl : gseq l g) (gr : gseq g r) :
    gseq l r :=
  eraseZeros_gseq l r ((gseq_eraseZeros gl).trans (gseq_eraseZeros gr))

theorem seq_trans {l r g : Stream} (gl : seq l g) (gr : seq g r) :
    seq l r :=
  eraseZeros_seq l r ((seq_eraseZeros gl).trans (seq_eraseZeros gr))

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
