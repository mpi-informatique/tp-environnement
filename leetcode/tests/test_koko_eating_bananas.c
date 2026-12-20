#include <assert.h>
#include <stdio.h>

int minEatingSpeed(int *piles, int pilesSize, int h);

int main(void) {
    int p1[] = {3, 6, 7, 11};
    assert(minEatingSpeed(p1, 4, 8) == 4);
    int p2[] = {30, 11, 23, 4, 20};
    assert(minEatingSpeed(p2, 5, 5) == 30);
    assert(minEatingSpeed(p2, 5, 6) == 23);
    printf("OK: koko_eating_bananas\n");
    return 0;
}
