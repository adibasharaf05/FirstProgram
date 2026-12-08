#include <stdio.h>

int main() {
    char filename[100], text[500];
    printf("Enter filename to append to: ");
    scanf("%99s", filename);
    getchar(); // consume leftover newline

    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error opening file in append mode.\n");
        return 1;
    }

    printf("Enter text to append:\n");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);

    fclose(fp);
    printf("Data appended successfully.\n");
    return 0;
}