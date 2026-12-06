#include <stdio.h>

int main() {
    int n, target, lastIndex = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find last occurrence of: ");
    scanf("%d", &target);

    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] == target) {
            lastIndex = i;
            break;
        }
    }

    if (lastIndex != -1)
        printf("Last occurrence of %d is at index %d.\n", target, lastIndex);
    else
        printf("Element %d not found in the array.\n", target);

    return 0;
}