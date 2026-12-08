#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x;

    printf("Initial value of x: %d\n", *p);

    *p = 42;
    printf("Modified value of x via pointer: %d\n", x);

    return 0;
}