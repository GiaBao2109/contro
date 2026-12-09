#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *p = str;
    int dangInTu = 0;

    while (*p != '\0') {
        if (*p != ' ' && *p != '\t') {
            printf("%c", *p);
            dangInTu = 1;
        } else {
            if (dangInTu) {
                printf("\n");
                dangInTu = 0;
            }
        }
        p++;
    }

    if (dangInTu) {
        printf("\n");
    }

    return 0;
}