#include <stdio.h>

int main() {
    char srcName[100], destName[100];
    printf("Enter source filename: ");
    scanf("%99s", srcName);
    printf("Enter destination filename: ");
    scanf("%99s", destName);

    FILE *src = fopen(srcName, "r");
    if (src == NULL) {
        printf("Error opening source file.\n");
        return 1;
    }

    FILE *dest = fopen(destName, "w");
    if (dest == NULL) {
        printf("Error opening destination file.\n");
        fclose(src);
        return 1;
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);
    printf("File copied successfully.\n");
    return 0;
}