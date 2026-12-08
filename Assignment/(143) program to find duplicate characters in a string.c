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

    printf("Duplicate characters: ");
    int foundAny = 0;
    for (int i = 0; i < len; i++) {
        int alreadyChecked = 0;
        for (int k = 0; k < i; k++) {
            if (str[k] == str[i]) {
                alreadyChecked = 1;
                break;
            }
        }
        if (alreadyChecked) continue;

        for (int j = i + 1; j < len; j++) {
            if (str[i] == str[j]) {
                printf("'%c' ", str[i]);
                foundAny = 1;
                break;
            }
        }
    }

    if (!foundAny) {
        printf("None");
    }
    printf("\n");

    return 0;
}