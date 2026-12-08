#include <stdio.h>

void printProduct(int a, int b) {
    printf("Product of %d and %d is %d\n", a, b, a * b);
}

int main() {
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printProduct(x, y);
    return 0;
}