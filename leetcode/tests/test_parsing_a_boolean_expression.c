#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool parseBoolExpr(char *expression);

int main(void) {
    assert(parseBoolExpr("&(|(f))") == false);
    assert(parseBoolExpr("|(f,f,f,t)") == true);
    assert(parseBoolExpr("!(&(f,t))") == true);
    printf("OK: parsing_a_boolean_expression\n");
    return 0;
}
