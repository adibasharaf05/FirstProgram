#include <stdio.h>

int main() {
    int value = 100;
    int *ptr = &value;
    int **dptr = &ptr;

    printf("value = %d\n", value);
    printf("*ptr  = %d\n", *ptr);
    printf("**dptr = %d\n", **dptr);

    **dptr = 250;
    printf("After **dptr = 250, value = %d\n", value);

    return 0;
}