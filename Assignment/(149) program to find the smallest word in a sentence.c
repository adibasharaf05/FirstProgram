#include <stdio.h>
#include <limits.h>

int main() {
    char str[300], smallest[300] = "";
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    int currLen = 0, minLen = INT_MAX, start = 0;

    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\0') {
            if (currLen > 0 && currLen < minLen) {
                minLen = currLen;
                for (int j = 0; j < currLen; j++) {
                    smallest[j] = str[start + j];
                }
                smallest[currLen] = '\0';
            }
            currLen = 0;
            start = i + 1;
            if (str[i] == '\0') break;
        } else {
            currLen++;
        }
    }

    if (minLen != INT_MAX)
        printf("Smallest word: %s (length %d)\n", smallest, minLen);
    else
        printf("No words found.\n");

    return 0;
}