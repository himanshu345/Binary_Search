/*
 * Tests for binary_search(), checking the two halves of the proved
 * theorem `binary_search_correct` in coq/BinarySearch.v:
 *
 *   - soundness:    binary_search(arr,n,t) == i  ==>  0<=i<n && arr[i]==t
 *   - completeness: binary_search(arr,n,t) == -1 ==>  t not in arr
 *                    (relies on arr being sorted)
 *
 * Coverage:
 *   1. Fixed examples mirroring the `Example`s in BinarySearch.v.
 *   2. Exhaustive check over all sorted arrays up to a small size.
 *   3. Randomized property-based testing over larger sorted arrays.
 */

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "binary_search.h"

static int linear_contains(const int *arr, int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return 1;
    }
    return 0;
}

static int cmp_int(const void *a, const void *b) {
    int ia = *(const int *)a, ib = *(const int *)b;
    return (ia > ib) - (ia < ib);
}

/* Check both halves of binary_search_correct for one (arr, target). */
static void check(const int *arr, int n, int target) {
    int r = binary_search(arr, n, target);
    if (r == -1) {
        assert(!linear_contains(arr, n, target));
    } else {
        assert(r >= 0 && r < n);
        assert(arr[r] == target);
    }
}

/* Exhaustively generate every non-decreasing array of length n with
 * values in [0, maxval], and check every target in [-1, maxval+1]. */
static void exhaustive_rec(int *arr, int pos, int n, int last, int maxval) {
    if (pos == n) {
        for (int t = -1; t <= maxval + 1; t++) {
            check(arr, n, t);
        }
        return;
    }
    for (int v = last; v <= maxval; v++) {
        arr[pos] = v;
        exhaustive_rec(arr, pos + 1, n, v, maxval);
    }
}

int main(void) {
    /* --- 1. fixed examples mirroring coq/BinarySearch.v Examples --- */
    {
        int a[] = {1, 3, 5, 7, 9, 11, 13};
        assert(binary_search(a, 7, 7) == 3);
        assert(binary_search(a, 7, 8) == -1);
    }
    {
        int a[] = {2, 4, 6, 8};
        assert(binary_search(a, 4, 2) == 0);
        assert(binary_search(a, 4, 8) == 3);
    }
    assert(binary_search(NULL, 0, 5) == -1);

    /* --- 2. exhaustive check over small sorted arrays --- */
    for (int n = 0; n <= 6; n++) {
        int arr[6];
        exhaustive_rec(arr, 0, n, 0, 6);
    }

    /* --- 3. randomized property-based testing --- */
    srand(12345);
    for (int trial = 0; trial < 100000; trial++) {
        int n = rand() % 50;
        int arr[50];
        for (int i = 0; i < n; i++) arr[i] = rand() % 100;
        qsort(arr, n, sizeof(int), cmp_int);

        /* a target that may or may not be present, including
         * out-of-range values */
        int target = rand() % 120 - 10;
        check(arr, n, target);

        /* every value actually present must be found */
        for (int i = 0; i < n; i++) check(arr, n, arr[i]);
    }

    printf("All binary_search tests passed.\n");
    return 0;
}
