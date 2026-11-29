#include <stdio.h>

int main() {
    int start, end;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    printf("Strong numbers between %d and %d are:\n", start, end);
    for (int num = start; num <= end; num++) {
        int originalNum = num, temp = num;
        int sum = 0;
        
        while (temp > 0) {
            int remainder = temp % 10;
            int fact = 1;
            for (int i = 1; i <= remainder; i++) {
                fact *= i;
            }
            sum += fact;
            temp /= 10;
        }
        if (sum == originalNum && originalNum > 0) {
            printf("%d ", originalNum);
        }
    }
    printf("\n");

    return 0;
}