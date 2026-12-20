#include <assert.h>
#include <stdio.h>

int minPathSum(int **grid, int gridSize, int *gridColSize);

int main(void) {
    int r0[] = {1, 3, 1}, r1[] = {1, 5, 1}, r2[] = {4, 2, 1};
    int *g[] = {r0, r1, r2};
    int cols[] = {3, 3, 3};
    assert(minPathSum(g, 3, cols) == 7);
    printf("OK: minimum_path_sum\n");
    return 0;
}
