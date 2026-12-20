#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool isValid(char *s);

int main(void) {
    assert(isValid("()[]{}") == true);
    assert(isValid("(]") == false);
    assert(isValid("([{}])") == true);
    assert(isValid("]") == false);
    assert(isValid("") == true);
    printf("OK: valid_parentheses\n");
    return 0;
}
