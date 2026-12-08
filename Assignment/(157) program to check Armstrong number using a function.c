#include <stdio.h>

int isArmstrong(int n) {
    if (n < 0) return 0;
    int digits = 0;
    for (int temp = n; temp != 0; temp /= 10) {
        digits++;
    }

    long long sum = 0;
    for (int temp = n; temp != 0; temp /= 10) {
        int rem = temp % 10;
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    return (sum == n) ? 1 : 0;
}

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (isArmstrong(num))
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}