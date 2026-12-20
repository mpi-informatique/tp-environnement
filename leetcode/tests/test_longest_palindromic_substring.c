#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *longestPalindrome(char *s);

int main(void) {
    char *r1 = longestPalindrome("babad");
    assert(strcmp(r1, "bab") == 0 || strcmp(r1, "aba") == 0);
    free(r1);
    char *r2 = longestPalindrome("cbbd");
    assert(strcmp(r2, "bb") == 0);
    free(r2);
    printf("OK: longest_palindromic_substring\n");
    return 0;
}
