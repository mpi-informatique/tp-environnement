#include <assert.h>
#include <stdio.h>

int search(int *nums, int numsSize, int target);

int main(void) {
    int a[] = {4, 5, 6, 7, 0, 1, 2};
    assert(search(a, 7, 0) == 4);
    assert(search(a, 7, 3) == -1);
    int b[] = {1};
    assert(search(b, 1, 0) == -1);
    printf("OK: search_in_rotated_sorted_array\n");
    return 0;
}
