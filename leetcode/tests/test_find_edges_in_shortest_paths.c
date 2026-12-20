#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool *findAnswer(int n, int **edges, int edgesSize, int *edgesColSize, int *returnSize);

int main(void) {
    int e0[] = {0, 1, 4}, e1[] = {0, 2, 1}, e2[] = {1, 3, 2}, e3[] = {1, 4, 3};
    int e4[] = {1, 5, 1}, e5[] = {2, 3, 1}, e6[] = {3, 5, 3}, e7[] = {4, 5, 2};
    int *edges[] = {e0, e1, e2, e3, e4, e5, e6, e7};
    int cols[] = {3, 3, 3, 3, 3, 3, 3, 3};
    int ret = 0;
    bool *ans = findAnswer(6, edges, 8, cols, &ret);
    bool exp[] = {true, true, true, false, true, true, true, false};
    assert(ret == 8);
    for (int i = 0; i < 8; i++) assert(ans[i] == exp[i]);
    free(ans);
    printf("OK: find_edges_in_shortest_paths\n");
    return 0;
}
