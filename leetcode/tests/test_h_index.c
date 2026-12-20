#include <assert.h>
#include <stdio.h>

int hIndex(int *citations, int citationsSize);

int main(void) {
    int a1[] = {3, 0, 6, 1, 5};
    assert(hIndex(a1, 5) == 3);
    int a2[] = {1, 3, 1};
    assert(hIndex(a2, 3) == 1);
    int a3[] = {0};
    assert(hIndex(a3, 1) == 0);
    int a4[] = {100};
    assert(hIndex(a4, 1) == 1);
    int a5[] = {4, 4, 0, 0};
    assert(hIndex(a5, 4) == 2);
    printf("OK: h_index\n");
    return 0;
}
