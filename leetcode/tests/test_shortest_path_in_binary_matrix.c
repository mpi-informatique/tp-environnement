#include <assert.h>
#include <stdio.h>

int shortestPathBinaryMatrix(int **grid, int gridSize, int *gridColSize);

int main(void) {
    int r0[] = {0, 0, 0}, r1[] = {1, 1, 0}, r2[] = {1, 1, 0};
    int *g[] = {r0, r1, r2};
    int cols[] = {3, 3, 3};
    assert(shortestPathBinaryMatrix(g, 3, cols) == 4);
    int s0[] = {1, 0}, s1[] = {0, 0};
    int *g2[] = {s0, s1};
    int cols2[] = {2, 2};
    assert(shortestPathBinaryMatrix(g2, 2, cols2) == -1);
    printf("OK: shortest_path_in_binary_matrix\n");
    return 0;
}
