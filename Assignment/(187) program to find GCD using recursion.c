#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    int absX = (x < 0) ? -x : x;
    int absY = (y < 0) ? -y : y;
    printf("GCD = %d\n", gcd(absX, absY));
    return 0;
}