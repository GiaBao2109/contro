#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *p = str;
    while (*p != '\0') {
        p++;
    }
    p--; 

    printf("Chuoi dao nguoc: ");
    while (p >= str) {
        printf("%c", *p);
        p--;
    }
    printf("\n");

    return 0;
}