#include <stdio.h>

int main() {
    int a, b;
    int *p1 = &a, *p2 = &b;

    printf("Enter two integers: ");
    scanf("%d %d", p1, p2);

    int min = (*p1 < *p2) ? *p1 : *p2;
    printf("Minimum = %d\n", min);

    return 0;
}