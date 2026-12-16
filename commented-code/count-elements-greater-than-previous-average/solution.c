#include <assert.h>
#include <stdio.h>

/* Count values strictly greater than the average of all earlier values. */
int countResponseTimeRegressions(const int *responseTimes, int n) {
    long long previousSum = 0;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        /* Compare without floating point: x > sum/i iff x*i > sum. */
        if (i > 0 && (long long)responseTimes[i] * i > previousSum) ++count;
        previousSum += responseTimes[i];
    }
    return count;
}
int main(void) {
    int a[] = {100, 200, 150, 300};
    assert(countResponseTimeRegressions(a, 4) == 2);
    int b[] = {5};
    assert(countResponseTimeRegressions(b, 1) == 0);
    int c[] = {1, 1, 1, 2};
    assert(countResponseTimeRegressions(c, 4) == 1);
    puts("Count Elements Greater Than Previous Average: tests passed");
    return 0;
}
