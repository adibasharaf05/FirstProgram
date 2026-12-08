#include <stdio.h>

int main() {
    char s1[200], s2[200];
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    const char *p1 = s1;
    const char *p2 = s2;

    while (*p1 != '\0' && *p2 != '\0' && *p1 == *p2) {
        p1++;
        p2++;
    }

    int diff = (unsigned char)*p1 - (unsigned char)*p2;
    if (diff == 0)
        printf("Strings are equal.\n");
    else if (diff < 0)
        printf("First string is smaller than second string.\n");
    else
        printf("First string is greater than second string.\n");

    return 0;
}