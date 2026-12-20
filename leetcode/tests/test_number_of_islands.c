#include <assert.h>
#include <stdio.h>

int numIslands(char **grid, int gridSize, int *gridColSize);

int main(void) {
    char r0[] = "11000", r1[] = "11000", r2[] = "00100", r3[] = "00011";
    char *g[] = {r0, r1, r2, r3};
    int cols[] = {5, 5, 5, 5};
    assert(numIslands(g, 4, cols) == 3);
    printf("OK: number_of_islands\n");
    return 0;
}
