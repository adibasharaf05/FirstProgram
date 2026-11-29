#include <stdio.h>

int main() {
    int num, originalNum, remainder;
    int sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    originalNum = num;

    for (int temp = num; temp > 0; temp /= 10) {
        remainder = temp % 10;
        int fact = 1;
        for (int i = 1; i <= remainder; i++) {
            fact *= i;
        }
        sum += fact;
    }

    if (sum == originalNum)
        printf("%d is a strong number.\n", originalNum);
    else
        printf("%d is not a strong number.\n", originalNum);

    return 0;
}