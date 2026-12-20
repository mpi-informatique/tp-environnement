#include <assert.h>
#include <stdio.h>

int maxProfit(int *prices, int pricesSize);

int main(void) {
    int p1[] = {1, 2, 3, 0, 2};
    assert(maxProfit(p1, 5) == 3);
    int p2[] = {1};
    assert(maxProfit(p2, 1) == 0);
    printf("OK: best_time_to_buy_and_sell_stock_with_cooldown\n");
    return 0;
}
