#include <assert.h>
#include <stdio.h>

int findKthLargest(int *nums, int numsSize, int k);

int main(void) {
    int a[] = {3, 2, 1, 5, 6, 4};
    assert(findKthLargest(a, 6, 2) == 5);
    int b[] = {3, 2, 3, 1, 2, 4, 5, 5, 6};
    assert(findKthLargest(b, 9, 4) == 4);
    int c[] = {1, 1, 1, 1, 1};
    assert(findKthLargest(c, 5, 3) == 1);
    printf("OK: kth_largest_element_in_an_array\n");
    return 0;
}
