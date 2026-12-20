#include <assert.h>
#include <stdio.h>

int trap(int *height, int heightSize);

int main(void) {
    int h1[] = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    assert(trap(h1, 12) == 6);
    int h2[] = {4, 2, 0, 3, 2, 5};
    assert(trap(h2, 6) == 9);
    assert(trap(h2, 0) == 0);
    printf("OK: trapping_rain_water\n");
    return 0;
}
