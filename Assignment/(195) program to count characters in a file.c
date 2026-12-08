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

    long long chars = 0;
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
    }

    fclose(fp);
    printf("Total characters = %lld\n", chars);
    return 0;
}