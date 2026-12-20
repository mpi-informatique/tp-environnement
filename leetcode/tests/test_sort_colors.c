#include <assert.h>
#include <stdio.h>

void sortColors(int *nums, int numsSize);

int main(void) {
    int a[] = {2, 0, 2, 1, 1, 0};
    sortColors(a, 6);
    int exp[] = {0, 0, 1, 1, 2, 2};
    for (int i = 0; i < 6; i++) assert(a[i] == exp[i]);
    printf("OK: sort_colors\n");
    return 0;
}
