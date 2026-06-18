#ifndef BINARY_SEARCH_H
#define BINARY_SEARCH_H

/*
 * binary_search - locate `target` in a sorted array.
 *
 * This is a direct transliteration of the Coq function `bsearch_fuel`
 * proved correct as `binary_search_correct` in coq/BinarySearch.v.
 * The `fuel` parameter of the Coq version exists only to satisfy Coq's
 * termination checker; here the loop condition `lo <= hi` plays that
 * role directly (Coq: `hi <? lo`, negated).
 *
 * Correspondence to coq/BinarySearch.v:
 *   lo, hi, mid              <-> lo, hi, mid in bsearch_fuel
 *   while (lo <= hi)         <-> recursive call guard `~ (hi <? lo)`
 *   v == target  -> mid      <-> `v =? target` -> `Some mid`
 *   v <  target  -> lo=mid+1 <-> `v <? target`  -> recurse (mid+1, hi)
 *   v >  target  -> hi=mid-1 <-> else           -> recurse (lo, mid-1)
 *   loop exits   -> -1       <-> `None`
 *
 * Precondition:  arr[0..n-1] is sorted in non-decreasing order
 *                (the `sorted` hypothesis of binary_search_correct).
 *
 * Postcondition (binary_search_correct):
 *   - if target occurs in arr, returns some i with 0 <= i < n and
 *     arr[i] == target (soundness always holds, even if unsorted);
 *   - if target does not occur in arr, returns -1 (completeness,
 *     requires the precondition).
 */
int binary_search(const int *arr, int n, int target);

#endif /* BINARY_SEARCH_H */
