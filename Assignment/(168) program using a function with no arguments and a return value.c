#include <stdio.h>

int getNumber(void) {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    return num;
}

int main() {
    int value = getNumber();
    printf("You entered: %d\n", value);
    return 0;
}