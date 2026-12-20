#include <assert.h>
#include <stdio.h>

int findChampion(int n, int **edges, int edgesSize, int *edgesColSize);

int main(void) {
    int e0[] = {0, 1}, e1[] = {1, 2};
    int *edges[] = {e0, e1};
    int cols[] = {2, 2};
    assert(findChampion(3, edges, 2, cols) == 0);
    assert(findChampion(4, edges, 2, cols) == -1);
    printf("OK: find_champion_ii\n");
    return 0;
}
