#include <stdio.h>
#include <string.h>

int main() {
    char filename[100], target[100], word[100];
    printf("Enter filename: ");
    scanf("%99s", filename);
    printf("Enter word to search: ");
    scanf("%99s", target);

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    long long count = 0;
    while (fscanf(fp, "%99s", word) == 1) {
        if (strcmp(word, target) == 0) {
            count++;
        }
    }

    fclose(fp);
    if (count > 0)
        printf("Word '%s' found %lld time(s).\n", target, count);
    else
        printf("Word '%s' not found in the file.\n", target);

    return 0;
}