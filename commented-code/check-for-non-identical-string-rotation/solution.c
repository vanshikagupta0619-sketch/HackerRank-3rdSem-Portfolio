#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Return true only for a rotation that is not exactly the original string. */
int isNonIdenticalRotation(const char *first, const char *second) {
    size_t n = strlen(first);
    if (strlen(second) != n || strcmp(first, second) == 0 || n == 0) return 0;
    char *joined = malloc(2 * n + 1);
    if (!joined) return 0;
    memcpy(joined, first, n);
    memcpy(joined + n, first, n);
    joined[2 * n] = '\0';
    int result = strstr(joined, second) != NULL;
    free(joined);
    return result;
}
int main(void) {
    assert(isNonIdenticalRotation("abcd", "cdab") == 1);
    assert(isNonIdenticalRotation("abcd", "abcd") == 0);
    assert(isNonIdenticalRotation("abcd", "acbd") == 0);
    assert(isNonIdenticalRotation("a", "a") == 0);
    puts("Check for Non-Identical String Rotation: tests passed");
    return 0;
}
