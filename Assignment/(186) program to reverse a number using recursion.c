#include <stdio.h>

long long reverseHelper(long long n, long long rev) {
    if (n == 0) return rev;
    return reverseHelper(n / 10, rev * 10 + (n % 10));
}

int main() {
    long long num;
    printf("Enter an integer: ");
    scanf("%lld", &num);

    long long sign = (num < 0) ? -1 : 1;
    long long absNum = (num < 0) ? -num : num;
    printf("Reversed number = %lld\n", sign * reverseHelper(absNum, 0));
    return 0;
}