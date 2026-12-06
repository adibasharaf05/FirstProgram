#include <stdio.h>

int main() {
    int n, target, firstIndex = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find first occurrence of: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            firstIndex = i;
            break;
        }
    }

    if (firstIndex != -1)
        printf("First occurrence of %d is at index %d.\n", target, firstIndex);
    else
        printf("Element %d not found in the array.\n", target);

    return 0;
}