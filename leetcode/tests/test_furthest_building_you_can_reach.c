#include <assert.h>
#include <stdio.h>

int furthestBuilding(int *heights, int heightsSize, int bricks, int ladders);

int main(void) {
    int h1[] = {4, 2, 7, 6, 9, 14, 12};
    assert(furthestBuilding(h1, 7, 5, 1) == 4);
    int h2[] = {4, 12, 2, 7, 3, 18, 20, 3, 19};
    assert(furthestBuilding(h2, 9, 10, 2) == 7);
    printf("OK: furthest_building_you_can_reach\n");
    return 0;
}
