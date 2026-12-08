#include <stdio.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    scanf("%99s", filename);

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    long long lines = 0;
    int ch, lastChar = '\n';
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
        lastChar = ch;
    }
    if (lastChar != '\n') {
        lines++;
    }

    fclose(fp);
    printf("Total lines = %lld\n", lines);
    return 0;
}