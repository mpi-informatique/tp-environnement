#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool equationsPossible(char **equations, int equationsSize);

int main(void) {
    char *eq1[] = {"a==b", "b!=a"};
    assert(equationsPossible(eq1, 2) == false);
    char *eq2[] = {"b==a", "a==b"};
    assert(equationsPossible(eq2, 2) == true);
    char *eq3[] = {"a==b", "b==c", "a!=c"};
    assert(equationsPossible(eq3, 3) == false);
    printf("OK: satisfiability_of_equality_equations\n");
    return 0;
}
