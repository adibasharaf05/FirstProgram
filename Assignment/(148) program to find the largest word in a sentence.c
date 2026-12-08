#include <stdio.h>

int main() {
    char str[300], largest[300] = "";
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    int currLen = 0, maxLen = 0, start = 0;

    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\0') {
            if (currLen > maxLen) {
                maxLen = currLen;
                for (int j = 0; j < currLen; j++) {
                    largest[j] = str[start + j];
                }
                largest[currLen] = '\0';
            }
            currLen = 0;
            start = i + 1;
            if (str[i] == '\0') break;
        } else {
            currLen++;
        }
    }

    if (maxLen > 0)
        printf("Largest word: %s (length %d)\n", largest, maxLen);
    else
        printf("No words found.\n");

    return 0;
}