#include <stdio.h>

int main() {
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    const char *ptr = str;
    int length = 0;
    while (*ptr != '\0') {
        if (*ptr == '\n') break;
        length++;
        ptr++;
    }

    printf("Length of string = %d\n", length);
    return 0;
}