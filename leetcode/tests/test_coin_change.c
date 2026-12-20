#include <assert.h>
#include <stdio.h>

int coinChange(int *coins, int coinsSize, int amount);

int main(void) {
    int c1[] = {1, 2, 5};
    assert(coinChange(c1, 3, 11) == 3);
    assert(coinChange(c1, 3, 0) == 0);
    int c2[] = {2};
    assert(coinChange(c2, 1, 3) == -1);
    printf("OK: coin_change\n");
    return 0;
}
