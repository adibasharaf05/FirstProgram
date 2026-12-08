#include <stdio.h>

int square(int n) {
    return n * n;
}

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    int result = square(num);
    printf("Square of %d is %d\n", num, result);
    return 0;
}