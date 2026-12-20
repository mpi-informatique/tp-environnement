#include <assert.h>
#include <stdio.h>

int findShortestCycle(int n, int **edges, int edgesSize, int *edgesColSize);

int main(void) {
    int e0[] = {0, 1}, e1[] = {1, 2}, e2[] = {2, 0}, e3[] = {3, 4}, e4[] = {4, 5}, e5[] = {5, 6}, e6[] = {6, 3};
    int *edges[] = {e0, e1, e2, e3, e4, e5, e6};
    int cols[] = {2, 2, 2, 2, 2, 2, 2};
    assert(findShortestCycle(7, edges, 7, cols) == 3);
    assert(findShortestCycle(4, edges, 2, cols) == -1);
    printf("OK: shortest_cycle_in_a_graph\n");
    return 0;
}
