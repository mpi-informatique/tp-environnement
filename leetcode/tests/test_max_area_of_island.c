#include <assert.h>
#include <stdio.h>

int maxAreaOfIsland(int **grid, int gridSize, int *gridColSize);

int main(void) {
    int r0[] = {0, 0, 1, 0}, r1[] = {0, 1, 1, 0}, r2[] = {0, 0, 0, 1};
    int *g[] = {r0, r1, r2};
    int cols[] = {4, 4, 4};
    assert(maxAreaOfIsland(g, 3, cols) == 3);
    printf("OK: max_area_of_island\n");
    return 0;
}
