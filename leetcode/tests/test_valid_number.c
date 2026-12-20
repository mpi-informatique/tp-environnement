#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool isNumber(char *s);

int main(void) {
    assert(isNumber("2") == true);
    assert(isNumber("-0.1") == true);
    assert(isNumber("4.") == true);
    assert(isNumber("-.9") == true);
    assert(isNumber("2e10") == true);
    assert(isNumber("+6e-1") == true);
    assert(isNumber("53.5e93") == true);
    assert(isNumber(".") == false);
    assert(isNumber(".e1") == false);
    assert(isNumber("e3") == false);
    assert(isNumber("1e") == false);
    assert(isNumber("--6") == false);
    assert(isNumber("95a54e53") == false);
    printf("OK: valid_number\n");
    return 0;
}
