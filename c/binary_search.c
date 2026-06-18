#include "binary_search.h"

int binary_search(const int *arr, int n, int target) {
    int lo = 0;
    int hi = n - 1;

    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2; /* avoids (lo+hi) signed overflow */
        int v = arr[mid];

        if (v == target) {
            return mid;
        } else if (v < target) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    return -1;
}
