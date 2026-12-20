#include <assert.h>
#include <stdio.h>

int numSquarefulPerms(int *nums, int numsSize);

int main(void) {
    int a[] = {1, 17, 8};
    assert(numSquarefulPerms(a, 3) == 2);
    int b[] = {2, 2, 2};
    assert(numSquarefulPerms(b, 3) == 1);
    printf("OK: number_of_squareful_arrays\n");
    return 0;
}
