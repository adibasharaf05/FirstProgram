#include <stdio.h>

int main() {
    int a, b;
    int *p1 = &a, *p2 = &b;

    printf("Enter two integers: ");
    scanf("%d %d", p1, p2);

    int max = (*p1 > *p2) ? *p1 : *p2;
    printf("Maximum = %d\n", max);

    return 0;
}