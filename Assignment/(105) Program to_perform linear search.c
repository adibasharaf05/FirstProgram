#include <stdio.h>

int main() {
    int n, target, foundIndex = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1)
        printf("Element %d found at index %d.\n", target, foundIndex);
    else
        printf("Element %d not found in the array.\n", target);

    return 0;
}