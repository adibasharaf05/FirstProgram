#include <stdio.h>

int main() {
    char str[200], target, replacement;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to replace: ");
    scanf(" %c", &target);
    printf("Enter replacement character: ");
    scanf(" %c", &replacement);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target) {
            str[i] = replacement;
        }
    }

    printf("Updated string: %s", str);
    return 0;
}