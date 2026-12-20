#include <assert.h>
#include <stdio.h>

int minCostConnectPoints(int **points, int pointsSize, int *pointsColSize);

int main(void) {
    int p0[] = {0, 0}, p1[] = {2, 2}, p2[] = {3, 10}, p3[] = {5, 2}, p4[] = {7, 0};
    int *pts[] = {p0, p1, p2, p3, p4};
    int cols[] = {2, 2, 2, 2, 2};
    assert(minCostConnectPoints(pts, 5, cols) == 20);
    assert(minCostConnectPoints(pts, 1, cols) == 0);
    printf("OK: min_cost_to_connect_all_points\n");
    return 0;
}
