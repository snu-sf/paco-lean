module

public import Paco.pacotac

@[expose] public section

namespace Paco
namespace Tutorial

/-!
Lean validation examples corresponding to the essential parts of
`paco-rocq/src/tutorial.v`.

The Rocq file uses `CoInductive` and `CoFixpoint`.  This Lean port models the
same coalgebraic shapes directly, then proves the Paco obligations through the
ported `paco`/`paco2` API.
-/

abbrev Stream := Nat → Nat

def shead (s : Stream) : Nat := s 0

def stail (s : Stream) : Stream :=
  fun n => s (n + 1)

def scons (n : Nat) (s : Stream) : Stream
  | 0 => n
  | k + 1 => s k

def smap (f : Nat → Nat) (s : Stream) : Stream :=
  fun n => f (s n)

def ssuc (s : Stream) : Stream :=
  smap Nat.succ s

def enumerate (n : Nat) : Stream :=
  fun k => n + k

theorem stail_cons (n : Nat) (s : Stream) :
    stail (scons n s) = s := by
  funext k
  rfl

theorem stail_enumerate (n : Nat) :
    stail (enumerate n) = enumerate (n + 1) := by
  funext k
  simp [stail, enumerate, Nat.add_comm, Nat.add_left_comm]

theorem ssuc_enumerate (n : Nat) :
    ssuc (enumerate n) = enumerate (n + 1) := by
  funext k
  simp [ssuc, smap, enumerate, Nat.add_assoc, Nat.add_comm, Nat.add_left_comm]

theorem enumerate_unfold (n : Nat) :
    enumerate n = scons n (ssuc (enumerate n)) := by
  funext k
  cases k with
  | zero =>
      simp [enumerate, scons]
  | succ k =>
      simp [enumerate, scons, ssuc, smap, Nat.add_assoc]

inductive seqGen (r : Rel2 (fun _ : Stream => Stream)) :
    Rel2 (fun _ : Stream => Stream) where
  | intro {s t : Stream}
      (hhead : shead s = shead t)
      (htail : r (stail s) (stail t)) :
      seqGen r s t

def seqP : Rel2 (fun _ : Stream => Stream) :=
  paco2 seqGen Bot2

@[paco] theorem seqGen_mon : Monotone2 seqGen := by
  intro s t r r' h le
  cases h with
  | intro hhead htail =>
      exact seqGen.intro hhead (le _ _ htail)

def streamExampleRel : Rel2 (fun _ : Stream => Stream) :=
  fun s t => ∃ n, s = enumerate n ∧ t = scons n (ssuc (enumerate n))

theorem stream_example_aux :
    streamExampleRel <2= seqP := by
  apply paco2_acc seqGen streamExampleRel Bot2
  intro rr _ cih s t h
  rcases h with ⟨n, rfl, rfl⟩
  apply paco2_fold
  refine seqGen.intro ?_ ?_
  · simp [shead, scons, enumerate]
  · right
    apply cih
    refine ⟨n + 1, ?_, ?_⟩
    · exact stail_enumerate n
    · calc
        stail (scons n (ssuc (enumerate n))) = ssuc (enumerate n) := stail_cons n _
        _ = enumerate (n + 1) := ssuc_enumerate n
        _ = scons (n + 1) (ssuc (enumerate (n + 1))) := enumerate_unfold (n + 1)

theorem stream_example (n : Nat) :
    seqP (enumerate n) (scons n (ssuc (enumerate n))) :=
  stream_example_aux _ _ ⟨n, rfl, rfl⟩

theorem seqP_cons {n₁ n₂ : Nat} {s₁ s₂ : Stream}
    (h : seqP (scons n₁ s₁) (scons n₂ s₂)) :
    n₁ = n₂ ∧ seqP s₁ s₂ := by
  have hu := paco2_unfold seqGen seqGen_mon Bot2 _ _ h
  cases hu with
  | intro hhead htail =>
      constructor
      · simpa [shead, scons] using hhead
      · cases htail with
        | inl hp =>
            rw [stail_cons, stail_cons] at hp
            exact hp
        | inr hb =>
            cases hb

inductive TState where
  | one
  | two
  | eins
  | zwei
  deriving DecidableEq

open TState

def tlabel : TState → Nat
  | one | eins => 1
  | two | zwei => 2

def tleft : TState → TState
  | one | two => one
  | eins | zwei => eins

def tright : TState → TState
  | one | two => two
  | eins | zwei => zwei

inductive teqGen (r : Rel2 (fun _ : TState => TState)) :
    Rel2 (fun _ : TState => TState) where
  | intro {t u : TState}
      (hlabel : tlabel t = tlabel u)
      (hleft : r (tleft t) (tleft u))
      (hright : r (tright t) (tright u)) :
      teqGen r t u

def teqP : Rel2 (fun _ : TState => TState) :=
  paco2 teqGen Bot2

@[paco] theorem teqGen_mon : Monotone2 teqGen := by
  intro t u r r' h le
  cases h with
  | intro hlabel hleft hright =>
      exact teqGen.intro hlabel (le _ _ hleft) (le _ _ hright)

def treePairs : Rel2 (fun _ : TState => TState) :=
  fun t u => (t = one ∧ u = eins) ∨ (t = two ∧ u = zwei)

theorem treePairs_le_teqP :
    treePairs <2= teqP := by
  apply paco2_acc teqGen treePairs Bot2
  intro rr _ cih t u h
  rcases h with h | h
  · rcases h with ⟨rfl, rfl⟩
    apply paco2_fold
    refine teqGen.intro rfl ?_ ?_
    · right
      exact cih _ _ (Or.inl ⟨rfl, rfl⟩)
    · right
      exact cih _ _ (Or.inr ⟨rfl, rfl⟩)
  · rcases h with ⟨rfl, rfl⟩
    apply paco2_fold
    refine teqGen.intro rfl ?_ ?_
    · right
      exact cih _ _ (Or.inl ⟨rfl, rfl⟩)
    · right
      exact cih _ _ (Or.inr ⟨rfl, rfl⟩)

theorem teq_one : teqP one eins :=
  treePairs_le_teqP _ _ (Or.inl ⟨rfl, rfl⟩)

theorem teq_two : teqP two zwei :=
  treePairs_le_teqP _ _ (Or.inr ⟨rfl, rfl⟩)

theorem teq_two_one (r : Rel2 (fun _ : TState => TState))
    (h : r two zwei) : paco2 teqGen r one eins := by
  let l : Rel2 (fun _ : TState => TState) :=
    fun t u => t = one ∧ u = eins
  have hmain : l <2= paco2 teqGen r := by
    apply paco2_acc teqGen l r
    intro rr inc cih t u hp
    rcases hp with ⟨rfl, rfl⟩
    apply paco2_fold
    refine teqGen.intro rfl ?_ ?_
    · right
      exact cih _ _ ⟨rfl, rfl⟩
    · right
      exact inc _ _ h
  exact hmain _ _ ⟨rfl, rfl⟩

theorem teq_one_two (r : Rel2 (fun _ : TState => TState))
    (h : r one eins) : paco2 teqGen r two zwei := by
  let l : Rel2 (fun _ : TState => TState) :=
    fun t u => t = two ∧ u = zwei
  have hmain : l <2= paco2 teqGen r := by
    apply paco2_acc teqGen l r
    intro rr inc cih t u hp
    rcases hp with ⟨rfl, rfl⟩
    apply paco2_fold
    refine teqGen.intro rfl ?_ ?_
    · right
      exact inc _ _ h
    · right
      exact cih _ _ ⟨rfl, rfl⟩
  exact hmain _ _ ⟨rfl, rfl⟩

theorem teq_one_via_mult : teqP one eins :=
  paco2_mult teqGen Bot2 one eins
    (teq_two_one (paco2 teqGen Bot2) teq_two)

theorem teq_two_via_mult : teqP two zwei :=
  paco2_mult teqGen Bot2 two zwei
    (teq_one_two (paco2 teqGen Bot2) teq_one)

inductive eqOneTwoGen (r : Rel1 (TState ⊕ TState)) :
    Rel1 (TState ⊕ TState) where
  | left {t : TState}
      (hlabel : tlabel t = 1)
      (hleft : r (Sum.inl (tleft t)))
      (hright : r (Sum.inr (tright t))) :
      eqOneTwoGen r (Sum.inl t)
  | right {t : TState}
      (hlabel : tlabel t = 2)
      (hleft : r (Sum.inl (tleft t)))
      (hright : r (Sum.inr (tright t))) :
      eqOneTwoGen r (Sum.inr t)

def eqoneP (t : TState) : Prop :=
  paco eqOneTwoGen Bot1 (Sum.inl t)

def eqtwoP (t : TState) : Prop :=
  paco eqOneTwoGen Bot1 (Sum.inr t)

def mutualPairs : Rel1 (TState ⊕ TState)
  | Sum.inl t => t = eins
  | Sum.inr t => t = zwei

theorem mutualPairs_le_paco :
    mutualPairs <1= paco eqOneTwoGen Bot1 := by
  apply paco_acc eqOneTwoGen mutualPairs Bot1
  intro rr _ cih x hx
  cases x with
  | inl t =>
      simp [mutualPairs] at hx
      subst t
      apply paco_fold
      exact eqOneTwoGen.left rfl
        (Or.inr (cih _ (by simp [mutualPairs, tleft])))
        (Or.inr (cih _ (by simp [mutualPairs, tright])))
  | inr t =>
      simp [mutualPairs] at hx
      subst t
      apply paco_fold
      exact eqOneTwoGen.right rfl
        (Or.inr (cih _ (by simp [mutualPairs, tleft])))
        (Or.inr (cih _ (by simp [mutualPairs, tright])))

theorem eqone_eins : eqoneP eins :=
  mutualPairs_le_paco _ (by simp [mutualPairs])

theorem eqtwo_zwei : eqtwoP zwei :=
  mutualPairs_le_paco _ (by simp [mutualPairs])

end Tutorial
end Paco
