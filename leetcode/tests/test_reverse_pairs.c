#include <assert.h>
#include <stdio.h>

int reversePairs(int *nums, int numsSize);

int main(void) {
    int a[] = {1, 3, 2, 3, 1};
    assert(reversePairs(a, 5) == 2);
    int b[] = {2, 4, 3, 5, 1};
    assert(reversePairs(b, 5) == 3);
    int c[] = {2147483647, 2147483647, 2147483647};
    assert(reversePairs(c, 3) == 0);
    printf("OK: reverse_pairs\n");
    return 0;
}
