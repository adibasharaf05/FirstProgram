#include <stdio.h>

int main() {
    char s1[200], s2[200];
    int freq1[256] = {0}, freq2[256] = {0};

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    for (int i = 0; s1[i] != '\0'; i++) {
        if (s1[i] != '\n' && s1[i] != ' ') {
            freq1[(unsigned char)s1[i]]++;
        }
    }

    for (int i = 0; s2[i] != '\0'; i++) {
        if (s2[i] != '\n' && s2[i] != ' ') {
            freq2[(unsigned char)s2[i]]++;
        }
    }

    int isAnagram = 1;
    for (int i = 0; i < 256; i++) {
        if (freq1[i] != freq2[i]) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram)
        printf("The strings are anagrams.\n");
    else
        printf("The strings are not anagrams.\n");

    return 0;
}