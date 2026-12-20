#include <assert.h>
#include <stdio.h>

int splitArray(int *nums, int numsSize, int k);

int main(void) {
    int a[] = {7, 2, 5, 10, 8};
    assert(splitArray(a, 5, 2) == 18);
    int b[] = {1, 2, 3, 4, 5};
    assert(splitArray(b, 5, 2) == 9);
    printf("OK: split_array_largest_sum\n");
    return 0;
}
