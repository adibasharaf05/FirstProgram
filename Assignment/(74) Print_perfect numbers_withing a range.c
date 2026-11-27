#include <stdio.h>

int main() {
    int start, end;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    printf("Perfect numbers between %d and %d are:\n", start, end);
    for (int num = start; num <= end; num++) {
        int sum = 0;
        for (int i = 1; i < num; i++) {
            if (num % i == 0) {
                sum += i;
            }
        }
        if (sum == num && num > 0) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}