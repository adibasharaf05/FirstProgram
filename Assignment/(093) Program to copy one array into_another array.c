#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int src[n], dest[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &src[i]);
    }

    for (int i = 0; i < n; i++) {
        dest[i] = src[i];
    }

    printf("Copied array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", dest[i]);
    }
    printf("\n");

    return 0;
}