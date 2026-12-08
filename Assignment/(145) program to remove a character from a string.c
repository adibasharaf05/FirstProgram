#include <stdio.h>

int main() {
    char str[200], target;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to remove: ");
    scanf(" %c", &target);

    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != target) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("String after removal: %s", str);
    return 0;
}