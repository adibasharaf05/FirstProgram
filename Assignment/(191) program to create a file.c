#include <stdio.h>

int main() {
    char filename[100];
    printf("Enter filename to create: ");
    scanf("%99s", filename);

    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return 1;
    }

    printf("File '%s' created successfully.\n", filename);
    fclose(fp);
    return 0;
}