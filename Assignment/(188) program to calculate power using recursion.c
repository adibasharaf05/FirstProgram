#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}

int main() {
    int b, e;
    printf("Enter base and non-negative exponent: ");
    scanf("%d %d", &b, &e);

    if (e < 0) {
        printf("Negative exponents are not supported for integer output.\n");
    } else {
        printf("%d^%d = %lld\n", b, e, power(b, e));
    }
    return 0;
}