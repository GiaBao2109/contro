#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *p = str;
    int count = 0;

    while (*p != '\0' && *(p + 1) != '\0') {
        if (*p == 't' && *(p + 1) == 'h') {
            count++;
        }
        p++;
    }

    printf("So luong chu 'th' trong chuoi: %d\n", count);

    return 0;
}