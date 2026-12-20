#include <assert.h>
#include <stdio.h>

int maxSubArray(int *nums, int numsSize);

int main(void) {
    int a[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    assert(maxSubArray(a, 9) == 6);
    int b[] = {-3, -1, -2};
    assert(maxSubArray(b, 3) == -1);
    printf("OK: maximum_subarray\n");
    return 0;
}
