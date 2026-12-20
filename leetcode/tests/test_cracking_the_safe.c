#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *crackSafe(int n, int k);

int main(void) {
    char *r = crackSafe(2, 2);
    assert(strlen(r) == 5);
    bool seen[4] = {false, false, false, false};
    for (int i = 0; i < 4; i++) seen[(r[i] - '0') * 2 + (r[i + 1] - '0')] = true;
    for (int i = 0; i < 4; i++) assert(seen[i]);
    free(r);
    char *r2 = crackSafe(1, 3);
    assert(strlen(r2) == 3);
    free(r2);
    printf("OK: cracking_the_safe\n");
    return 0;
}
