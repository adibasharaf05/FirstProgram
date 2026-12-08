#include <stdio.h>

int gcdHelper(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

long long lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    long long absA = (a < 0) ? -(long long)a : a;
    long long absB = (b < 0) ? -(long long)b : b;
    return (absA / gcdHelper((int)absA, (int)absB)) * absB;
}

int main() {
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("LCM = %lld\n", lcm(x, y));
    return 0;
}