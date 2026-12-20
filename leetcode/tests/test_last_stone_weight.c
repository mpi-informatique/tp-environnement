#include <assert.h>
#include <stdio.h>

int lastStoneWeight(int *stones, int stonesSize);

int main(void) {
    int s1[] = {2, 7, 4, 1, 8, 1};
    assert(lastStoneWeight(s1, 6) == 1);
    int s2[] = {2, 2};
    assert(lastStoneWeight(s2, 2) == 0);
    printf("OK: last_stone_weight\n");
    return 0;
}
