#include <stdio.h>

int main() {
    char str[200], ch;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to find last occurrence of: ");
    scanf(" %c", &ch);

    int index = -1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            index = i;
        }
    }

    if (index != -1)
        printf("Last occurrence of '%c' is at index %d.\n", ch, index);
    else
        printf("Character '%c' not found.\n", ch);

    return 0;
}