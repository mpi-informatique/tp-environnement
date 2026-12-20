#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>

double myPow(double x, int n);

int main(void) {
    assert(fabs(myPow(2.0, 10) - 1024.0) < 1e-9);
    assert(fabs(myPow(2.0, -2) - 0.25) < 1e-9);
    assert(fabs(myPow(1.0, INT_MIN) - 1.0) < 1e-9);
    printf("OK: powx_n\n");
    return 0;
}
