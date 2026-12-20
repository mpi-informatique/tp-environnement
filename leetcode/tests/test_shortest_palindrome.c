#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *shortestPalindrome(char *s);

int main(void) {
    char *r1 = shortestPalindrome("aacecaaa");
    assert(strcmp(r1, "aaacecaaa") == 0);
    free(r1);
    char *r2 = shortestPalindrome("abcd");
    assert(strcmp(r2, "dcbabcd") == 0);
    free(r2);
    char *r3 = shortestPalindrome("");
    assert(strcmp(r3, "") == 0);
    free(r3);
    printf("OK: shortest_palindrome\n");
    return 0;
}
