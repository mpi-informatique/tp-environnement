#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool canPartition(int *nums, int numsSize);

int main(void) {
    int a[] = {1, 5, 11, 5};
    assert(canPartition(a, 4) == true);
    int b[] = {1, 2, 3, 5};
    assert(canPartition(b, 4) == false);
    printf("OK: partition_equal_subset_sum\n");
    return 0;
}
