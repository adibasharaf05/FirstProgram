#include <stdio.h>

int main() {
    char src[200], dest[200];
    printf("Enter a string: ");
    fgets(src, sizeof(src), stdin);

    const char *pSrc = src;
    char *pDest = dest;

    while (*pSrc != '\0') {
        *pDest = *pSrc;
        pSrc++;
        pDest++;
    }
    *pDest = '\0';

    printf("Copied string: %s", dest);
    return 0;
}