#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

/* Ignore non-letters and compare remaining letters case-insensitively. */
int isPalindromeByFilteringNonLetters(const char *text) {
    size_t left = 0, right = strlen(text);
    if (right == 0) return 1;
    --right;
    while (left < right) {
        while (left < right && !isalpha((unsigned char)text[left])) ++left;
        while (left < right && !isalpha((unsigned char)text[right])) --right;
        if (tolower((unsigned char)text[left]) != tolower((unsigned char)text[right])) return 0;
        ++left; --right;
    }
    return 1;
}
int main(void) {
    assert(isPalindromeByFilteringNonLetters("A1b2B!a") == 1);
    assert(isPalindromeByFilteringNonLetters("No lemon, no melon!") == 1);
    assert(isPalindromeByFilteringNonLetters("Hello, world!") == 0);
    assert(isPalindromeByFilteringNonLetters("123 !!!") == 1);
    puts("Check Palindrome by Filtering Non-Letters: tests passed");
    return 0;
}
