#include <assert.h>
#include <math.h>
#include <stdio.h>

double findMedianSortedArrays(int *nums1, int nums1Size, int *nums2, int nums2Size);

int main(void) {
    int a[] = {1, 3}, b[] = {2};
    assert(fabs(findMedianSortedArrays(a, 2, b, 1) - 2.0) < 1e-9);
    int c[] = {1, 2}, d[] = {3, 4};
    assert(fabs(findMedianSortedArrays(c, 2, d, 2) - 2.5) < 1e-9);
    printf("OK: median_of_two_sorted_arrays\n");
    return 0;
}
