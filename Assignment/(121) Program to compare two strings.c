#include <stdio.h>

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }

    int diff = (unsigned char)s1[i] - (unsigned char)s2[i];
    if (diff == 0)
        printf("Strings are equal.\n");
    else if (diff < 0)
        printf("First string is smaller than second string.\n");
    else
        printf("First string is greater than second string.\n");

    return 0;
}