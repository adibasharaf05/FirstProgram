#include <stdio.h>

int main() {
    int num = 25;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num (&num): %p\n", (void *)&num);
    printf("Value stored in ptr (address): %p\n", (void *)ptr);
    printf("Value pointed to by ptr (*ptr): %d\n", *ptr);

    return 0;
}