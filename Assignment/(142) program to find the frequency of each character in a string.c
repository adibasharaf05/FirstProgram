#include <stdio.h>

int main() {
    char str[200];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int len = 0;
    while (str[len] != '\0') {
        if (str[len] == '\n') {
            str[len] = '\0';
            break;
        }
        len++;
    }

    int visited[200] = {0};
    for (int i = 0; i < len; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (int j = i + 1; j < len; j++) {
            if (str[i] == str[j]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("'%c' occurs %d time(s)\n", str[i], count);
    }

    return 0;
}