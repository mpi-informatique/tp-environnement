#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool possibleBipartition(int n, int **dislikes, int dislikesSize, int *dislikesColSize);

int main(void) {
    int d0[] = {1, 2}, d1[] = {1, 3}, d2[] = {2, 4};
    int *d[] = {d0, d1, d2};
    int cols[] = {2, 2, 2};
    assert(possibleBipartition(4, d, 3, cols) == true);
    int c0[] = {1, 2}, c1[] = {1, 3}, c2[] = {2, 3};
    int *c[] = {c0, c1, c2};
    assert(possibleBipartition(3, c, 3, cols) == false);
    printf("OK: possible_bipartition\n");
    return 0;
}
