#include <stdio.h>

int main() {
    char str[100];
    int lower = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        }
    }

    printf("Number of lowercase letters = %d\n", lower);
    return 0;
}