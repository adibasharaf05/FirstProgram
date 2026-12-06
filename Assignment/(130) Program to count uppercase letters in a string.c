#include <stdio.h>

int main() {
    char str[100];
    int upper = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        }
    }

    printf("Number of uppercase letters = %d\n", upper);
    return 0;
}