#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter number of elements (at least 2): ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int smallest = INT_MAX, secondSmallest = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] > smallest) {
            secondSmallest = arr[i];
        }
    }

    if (secondSmallest == INT_MAX)
        printf("No distinct second smallest element found.\n");
    else
        printf("Second smallest element = %d\n", secondSmallest);

    return 0;
}