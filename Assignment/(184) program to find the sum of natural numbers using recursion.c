#include <stdio.h>

long long sumNatural(int n) {
    if (n <= 0) return 0;
    return n + sumNatural(n - 1);
}

int main() {
    int n;
    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    printf("Sum of first %d natural numbers = %lld\n", n, sumNatural(n));
    return 0;
}