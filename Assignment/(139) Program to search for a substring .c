#include <stdio.h>

int main() {
    char text[200], pattern[100];
    printf("Enter main string: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter substring to search: ");
    fgets(pattern, sizeof(pattern), stdin);

    int tLen = 0, pLen = 0;
    while (text[tLen] != '\0') {
        if (text[tLen] == '\n') { text[tLen] = '\0'; break; }
        tLen++;
    }
    while (pattern[pLen] != '\0') {
        if (pattern[pLen] == '\n') { pattern[pLen] = '\0'; break; }
        pLen++;
    }

    int foundIndex = -1;
    if (pLen == 0) {
        foundIndex = 0;
    } else {
        for (int i = 0; i <= tLen - pLen; i++) {
            int j;
            for (j = 0; j < pLen; j++) {
                if (text[i + j] != pattern[j]) {
                    break;
                }
            }
            if (j == pLen) {
                foundIndex = i;
                break;
            }
        }
    }

    if (foundIndex != -1)
        printf("Substring found at index %d.\n", foundIndex);
    else
        printf("Substring not found.\n");

    return 0;
}