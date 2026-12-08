#include <stdio.h>

int main() {
    char filename[100], text[500];
    printf("Enter filename: ");
    scanf("%99s", filename);
    getchar(); // consume leftover newline

    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Enter text to write into the file:\n");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);

    fclose(fp);
    printf("Data written successfully.\n");
    return 0;
}