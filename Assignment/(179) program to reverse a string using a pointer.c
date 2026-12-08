#include <stdio.h>

int main() {
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    char *start = str;
    char *end = str;

    while (*end != '\0') {
        if (*end == '\n') {
            *end = '\0';
            break;
        }
        end++;
    }

    if (end > str) {
        end--;
        while (start < end) {
            char temp = *start;
            *start = *end;
            *end = temp;
            start++;
            end--;
        }
    }

    printf("Reversed string: %s\n", str);
    return 0;
}