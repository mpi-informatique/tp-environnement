#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int *gardenNoAdj(int n, int **paths, int pathsSize, int *pathsColSize, int *returnSize);

int main(void) {
    int e0[] = {1, 2}, e1[] = {2, 3}, e2[] = {3, 1};
    int *paths[] = {e0, e1, e2};
    int cols[] = {2, 2, 2};
    int ret = 0;
    int *c = gardenNoAdj(3, paths, 3, cols, &ret);
    assert(ret == 3);
    assert(c[0] != c[1] && c[1] != c[2] && c[2] != c[0]);
    for (int i = 0; i < 3; i++) assert(c[i] >= 1 && c[i] <= 4);
    free(c);
    printf("OK: flower_planting_with_no_adjacent\n");
    return 0;
}
