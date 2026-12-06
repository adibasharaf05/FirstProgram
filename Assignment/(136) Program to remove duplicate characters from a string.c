#include <stdio.h>

int main() {
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int len = 0;
    while (str[len] != '\0') {
        if (str[len] == '\n') {
            str[len] = '\0';
            break;
        }
        len++;
    }

    int k = 0;
    for (int i = 0; i < len; i++) {
        int seen = 0;
        for (int j = 0; j < k; j++) {
            if (str[i] == str[j]) {
                seen = 1;
                break;
            }
        }
        if (!seen) {
            str[k++] = str[i];
        }
    }
    str[k] = '\0';

    printf("String without duplicates: %s\n", str);
    return 0;
}