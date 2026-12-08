#include <stdio.h>

void printFibonacci(int terms) {
    long long t1 = 0, t2 = 1, next;
    for (int i = 1; i <= terms; i++) {
        printf("%lld ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    printFibonacci(n);
    return 0;
}