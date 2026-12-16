#include <assert.h>
#include <stdio.h>

/* Place each in-range positive x at index x-1. Mutates the input array. */
int findSmallestMissingPositiveInteger(int *a, int n) {
    for (int i = 0; i < n; ++i) {
        while (a[i] >= 1 && a[i] <= n && a[a[i] - 1] != a[i]) {
            int destination = a[i] - 1;
            int temp = a[i]; a[i] = a[destination]; a[destination] = temp;
        }
    }
    for (int i = 0; i < n; ++i) if (a[i] != i + 1) return i + 1;
    return n + 1;
}
int main(void) {
    int a[] = {3, 4, -1, 1}; assert(findSmallestMissingPositiveInteger(a, 4) == 2);
    int b[] = {1, 2, 0}; assert(findSmallestMissingPositiveInteger(b, 3) == 3);
    int c[] = {7, 8, 9, 11, 12}; assert(findSmallestMissingPositiveInteger(c, 5) == 1);
    int d[] = {1, 1}; assert(findSmallestMissingPositiveInteger(d, 2) == 2);
    puts("Find the Smallest Missing Positive Integer: tests passed");
    return 0;
}
