#include <stdio.h>

int main() {
    char s1[200], s2[100];
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    int i = 0, j = 0;
    while (s1[i] != '\0') {
        if (s1[i] == '\n') {
            s1[i] = '\0';
            break;
        }
        i++;
    }

    while (s2[j] != '\0') {
        if (s2[j] == '\n') break;
        s1[i++] = s2[j++];
    }
    s1[i] = '\0';

    printf("Concatenated string: %s\n", s1);
    return 0;
}