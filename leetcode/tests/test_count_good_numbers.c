#include <assert.h>
#include <stdio.h>

int countGoodNumbers(long long n);

int main(void) {
    assert(countGoodNumbers(1) == 5);
    assert(countGoodNumbers(4) == 400);
    assert(countGoodNumbers(50) == 564908303);
    printf("OK: count_good_numbers\n");
    return 0;
}
