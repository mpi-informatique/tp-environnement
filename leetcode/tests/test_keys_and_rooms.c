#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool canVisitAllRooms(int **rooms, int roomsSize, int *roomsColSize);

int main(void) {
    int r0[] = {1}, r1[] = {2}, r2[] = {3};
    int *rooms1[] = {r0, r1, r2, NULL};
    int cols1[] = {1, 1, 1, 0};
    assert(canVisitAllRooms(rooms1, 4, cols1) == true);
    int s0[] = {1, 3}, s1[] = {3, 0, 1}, s2[] = {2}, s3[] = {0};
    int *rooms2[] = {s0, s1, s2, s3};
    int cols2[] = {2, 3, 1, 1};
    assert(canVisitAllRooms(rooms2, 4, cols2) == false);
    printf("OK: keys_and_rooms\n");
    return 0;
}
