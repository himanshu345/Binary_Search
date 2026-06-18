(* BinarySearch.v
   Formal specification, implementation, and correctness proof of
   binary search over a sorted list of integers (Z). *)

From Coq Require Import List ZArith Lia.
Import ListNotations.
Open Scope Z_scope.

(* ================================================================ *)
(** * Array access *)
(* ================================================================ *)

(** [Znth l i] reads the element of [l] at (zero-based) index [i],
    where [i] ranges over [Z]. Out-of-range indices (negative or
    too large) yield [None]. *)
Definition Znth (l : list Z) (i : Z) : option Z :=
  if i <? 0 then None else nth_error l (Z.to_nat i).

Lemma Znth_neg : forall l i, i < 0 -> Znth l i = None.
Proof.
  intros l i H. unfold Znth.
  apply Z.ltb_lt in H. rewrite H. reflexivity.
Qed.

Lemma Znth_out_of_range : forall l i,
  Z.of_nat (length l) <= i -> Znth l i = None.
Proof.
  intros l i H. unfold Znth.
  destruct (i <? 0) eqn:E; [reflexivity|].
  apply Z.ltb_ge in E.
  apply nth_error_None. lia.
Qed.

Lemma Znth_in_range : forall l i,
  0 <= i < Z.of_nat (length l) -> exists v, Znth l i = Some v.
Proof.
  intros l i [H0 H1]. unfold Znth.
  destruct (i <? 0) eqn:E.
  - apply Z.ltb_lt in E. lia.
  - destruct (nth_error l (Z.to_nat i)) as [v|] eqn:Hv.
    + exists v. reflexivity.
    + exfalso. apply nth_error_None in Hv. lia.
Qed.

(* ================================================================ *)
(** * Sortedness *)
(* ================================================================ *)

(** A list is sorted (non-decreasing) if for any two valid indices
    [i <= j], the element at [i] is no greater than the element at [j]. *)
Definition sorted (l : list Z) : Prop :=
  forall i j vi vj,
    0 <= i <= j ->
    Znth l i = Some vi ->
    Znth l j = Some vj ->
    vi <= vj.

(* ================================================================ *)
(** * Implementation *)
(* ================================================================ *)

(** [bsearch_fuel l target lo hi fuel] searches for [target] in the
    slice [l[lo..hi]] (inclusive), assuming [l] is sorted.  [fuel] is
    a structurally decreasing counter used only so that Coq accepts
    the recursion as terminating; it carries no algorithmic meaning
    (any [fuel >= hi - lo + 1] gives the same, correct, result -- see
    [bsearch_fuel_spec]). *)
Fixpoint bsearch_fuel (l : list Z) (target lo hi : Z) (fuel : nat) : option Z :=
  match fuel with
  | O => None
  | S fuel' =>
      if hi <? lo then None
      else
        let mid := lo + (hi - lo) / 2 in
        match Znth l mid with
        | None => None
        | Some v =>
            if v =? target then Some mid
            else if v <? target then bsearch_fuel l target (mid + 1) hi fuel'
            else bsearch_fuel l target lo (mid - 1) fuel'
        end
  end.

(** Top-level entry point: search the whole list. *)
Definition binary_search (l : list Z) (target : Z) : option Z :=
  bsearch_fuel l target 0 (Z.of_nat (length l) - 1) (length l).

(* ================================================================ *)
(** * Correctness *)
(* ================================================================ *)

(** Bisection arithmetic: the midpoint always lies within [lo, hi]. *)
Lemma mid_in_range : forall lo hi,
  lo <= hi -> lo <= lo + (hi - lo) / 2 <= hi.
Proof.
  intros lo hi H.
  assert (0 <= (hi - lo) / 2) by (apply Z.div_pos; lia).
  assert ((hi - lo) / 2 <= hi - lo) by (apply Z.div_le_upper_bound; lia).
  lia.
Qed.

(** Main invariant, proved by induction on the fuel.  As long as the
    fuel covers the size of the search range [lo..hi], and [lo..hi] is
    within the bounds of [l], then:
    - if the search succeeds with index [i], [i] is in range and
      [l[i] = target];
    - if the search fails, [target] does not occur anywhere in
      [l[lo..hi]]. *)
Lemma bsearch_fuel_spec :
  forall fuel l target lo hi,
    sorted l ->
    hi - lo + 1 <= Z.of_nat fuel ->
    0 <= lo ->
    hi < Z.of_nat (length l) ->
    match bsearch_fuel l target lo hi fuel with
    | Some i => 0 <= i < Z.of_nat (length l) /\ Znth l i = Some target
    | None => forall k, lo <= k <= hi -> Znth l k <> Some target
    end.
Proof.
  induction fuel as [| fuel' IH]; intros l target lo hi Hsort Hfuel Hlo Hhi.
  - (* fuel = 0: range must be empty *)
    simpl. intros k Hk. exfalso. lia.
  - simpl.
    destruct (hi <? lo) eqn:Hcmp.
    + apply Z.ltb_lt in Hcmp. intros k Hk. exfalso. lia.
    + apply Z.ltb_ge in Hcmp. (* lo <= hi *)
      set (mid := lo + (hi - lo) / 2) in *.
      assert (Hmid : lo <= mid <= hi) by (apply mid_in_range; lia).
      assert (Hmidrange : 0 <= mid < Z.of_nat (length l)) by lia.
      destruct (Znth_in_range l mid Hmidrange) as [v Hv].
      rewrite Hv.
      destruct (v =? target) eqn:Heq.
      * apply Z.eqb_eq in Heq. subst v.
        split; [lia | exact Hv].
      * apply Z.eqb_neq in Heq.
        destruct (v <? target) eqn:Hlt.
        -- apply Z.ltb_lt in Hlt.
           assert (Hfuel' : hi - (mid + 1) + 1 <= Z.of_nat fuel') by lia.
           assert (H1 : 0 <= mid + 1) by lia.
           specialize (IH l target (mid + 1) hi Hsort Hfuel' H1 Hhi).
           destruct (bsearch_fuel l target (mid + 1) hi fuel') as [i|] eqn:Hrec.
           ++ exact IH.
           ++ intros k Hk.
              destruct (Z_le_gt_dec k mid) as [Hkm | Hkm].
              ** (* k <= mid: use sortedness against mid *)
                 destruct (Znth_in_range l k ltac:(lia)) as [vk Hvk].
                 rewrite Hvk.
                 assert (Hle: vk <= v)
                   by (apply Hsort with (i := k) (j := mid); [lia|exact Hvk|exact Hv]).
                 intros Hcontra. injection Hcontra as Hcontra. lia.
              ** (* k > mid, i.e. k >= mid+1 *)
                 apply IH. lia.
        -- apply Z.ltb_ge in Hlt. (* target < v *)
           assert (Hfuel' : (mid - 1) - lo + 1 <= Z.of_nat fuel') by lia.
           assert (H2 : (mid - 1) < Z.of_nat (length l)) by lia.
           specialize (IH l target lo (mid - 1) Hsort Hfuel' Hlo H2).
           destruct (bsearch_fuel l target lo (mid - 1) fuel') as [i|] eqn:Hrec.
           ++ exact IH.
           ++ intros k Hk.
              destruct (Z_le_gt_dec k (mid - 1)) as [Hkm | Hkm].
              ** apply IH. lia.
              ** (* k >= mid: use sortedness against mid *)
                 destruct (Znth_in_range l k ltac:(lia)) as [vk Hvk].
                 rewrite Hvk.
                 assert (Hle: v <= vk)
                   by (apply Hsort with (i := mid) (j := k); [lia|exact Hv|exact Hvk]).
                 intros Hcontra. injection Hcontra as Hcontra. lia.
Qed.

(** Helper: out-of-range indices never hold [target] (trivially, since
    [Znth] returns [None] there), used to lift the range-restricted
    conclusion of [bsearch_fuel_spec] to a statement about all indices. *)
Lemma Znth_oob_neq : forall l i target,
  ~ (0 <= i < Z.of_nat (length l)) -> Znth l i <> Some target.
Proof.
  intros l i target Hrange.
  destruct (Z_lt_le_dec i 0) as [Hneg | Hpos].
  - rewrite Znth_neg by lia. discriminate.
  - rewrite Znth_out_of_range by lia. discriminate.
Qed.

(** Top-level correctness theorem.

    For any sorted list [l] and target value:
    - if [binary_search l target = Some i], then [i] is a valid index
      into [l] and [l[i] = target] (soundness);
    - if [binary_search l target = None], then [target] does not occur
      anywhere in [l] (completeness). *)
Theorem binary_search_correct : forall l target,
  sorted l ->
  match binary_search l target with
  | Some i => 0 <= i < Z.of_nat (length l) /\ Znth l i = Some target
  | None => forall i, Znth l i <> Some target
  end.
Proof.
  intros l target Hsort. unfold binary_search.
  pose proof (bsearch_fuel_spec (length l) l target 0 (Z.of_nat (length l) - 1)
                Hsort ltac:(lia) ltac:(lia) ltac:(lia)) as H.
  destruct (bsearch_fuel l target 0 (Z.of_nat (length l) - 1) (length l)) as [i|].
  - exact H.
  - intros i.
    destruct (Z.le_gt_cases 0 i) as [Hge | Hlt].
    + destruct (Z_lt_le_dec i (Z.of_nat (length l))) as [Hin | Hout].
      * apply H. lia.
      * apply Znth_oob_neq. lia.
    + apply Znth_oob_neq. lia.
Qed.

(* ================================================================ *)
(** * Sanity checks *)
(* ================================================================ *)

Example ex_found : binary_search [1;3;5;7;9;11;13] 7 = Some 3.
Proof. reflexivity. Qed.

Example ex_not_found : binary_search [1;3;5;7;9;11;13] 8 = None.
Proof. reflexivity. Qed.

Example ex_first : binary_search [2;4;6;8] 2 = Some 0.
Proof. reflexivity. Qed.

Example ex_last : binary_search [2;4;6;8] 8 = Some 3.
Proof. reflexivity. Qed.

Example ex_empty : binary_search [] 5 = None.
Proof. reflexivity. Qed.
