#include <stdio.h>

int stringLength(const char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        if (str[len] == '\n') break;
        len++;
    }
    return len;
}

int main() {
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Length = %d\n", stringLength(str));
    return 0;
}