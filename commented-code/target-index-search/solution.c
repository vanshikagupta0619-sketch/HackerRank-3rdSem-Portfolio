#include <assert.h>
#include <stdio.h>

/* Binary search in a sorted array of distinct integers. Returns -1 if absent. */
int targetIndexSearch(const int *values, int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) return mid;
        if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
int main(void) {
    int a[] = {-5, -1, 0, 4, 9, 12};
    assert(targetIndexSearch(a, 6, 4) == 3);
    assert(targetIndexSearch(a, 6, 8) == -1);
    assert(targetIndexSearch(a, 6, -5) == 0);
    assert(targetIndexSearch(NULL, 0, 7) == -1);
    puts("Target Index Search: tests passed");
    return 0;
}
