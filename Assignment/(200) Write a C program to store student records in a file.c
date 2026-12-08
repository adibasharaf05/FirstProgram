#include <stdio.h>

struct Student {
    int roll;
    char name[100];
    float marks;
};

int main() {
    int n;
    char filename[100];

    printf("Enter filename to store records: ");
    scanf("%99s", filename);
    printf("Enter number of students: ");
    scanf("%d", &n);

    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        struct Student s;
        printf("\nStudent %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s.roll);
        printf("Name (single word or use underscores): ");
        scanf("%99s", s.name);
        printf("Marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);
    printf("\n%d student record(s) stored in '%s'.\n", n, filename);
    return 0;
}