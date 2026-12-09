#include <stdio.h>
#include <string.h>
int laKyTuTu(char c) {
    if ((c >= 'a' && c <= 'z') ||
        (c >= 'A' && c <= 'Z') ||
        (c >= '0' && c <= '9')) {
        return 1;
    }
    return 0;
}

int main() {
    char str[200];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *p = str;
    int soTu = 0;
    int trongTu = 0;

    while (*p != '\0') {
        if (laKyTuTu(*p)) {
            if (trongTu == 0) {
                soTu++;
                trongTu = 1;
            }
        } else {
            trongTu = 0;
        }
        p++;
    }

    printf("Chuoi tren gom %d tu.\n", soTu);

    return 0;
}