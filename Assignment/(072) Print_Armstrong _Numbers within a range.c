#include <stdio.h>
int main() {
    int start, end;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    printf("Armstrong numbers between %d and %d are:\n", start, end);
    for (int num = start; num <= end; num++) {
        int originalNum = num, remainder;
        long long result = 0;
        int nDigits = 0;
        
        for (int temp = num; temp != 0; temp /= 10) {
            nDigits++;
        }
        for (int temp = num; temp != 0; temp /= 10) {
            remainder = temp % 10;
            long long power = 1;
            for (int i = 0; i < nDigits; i++) {
                power *= remainder;
            }
            result += power;
        }
        if (result == originalNum) {
            printf("%d ", originalNum);
        }
    }
    printf("\n");

    return 0;
}
