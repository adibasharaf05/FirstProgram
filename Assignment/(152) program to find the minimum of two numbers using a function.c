#include <stdio.h>

int minOfTwo(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Minimum = %d\n", minOfTwo(x, y));
    return 0;
}