#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool isMatch(char *s, char *p);

int main(void) {
    assert(isMatch("aa", "a") == false);
    assert(isMatch("aa", "a*") == true);
    assert(isMatch("ab", ".*") == true);
    assert(isMatch("aab", "c*a*b") == true);
    printf("OK: regular_expression_matching\n");
    return 0;
}
