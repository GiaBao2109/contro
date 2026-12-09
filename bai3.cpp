#include <stdio.h>

void tachHoLotVaTen(char *str, char *hoLot, char *ten) {
    char *p = str;
    char *lastSpace = NULL;

    while (*p != '\0') {
        if (*p == ' ') {
            lastSpace = p;
        }
        p++;
    }

    if (lastSpace == NULL) {
        *hoLot = '\0';
        char *src = str;
        char *dst = ten;
        while (*src != '\0') {
            *dst++ = *src++;
        }
        *dst = '\0';
    } else {
        char *src = str;
        char *dst = hoLot;
        while (src < lastSpace) {
            *dst++ = *src++;
        }
        while (dst > hoLot && *(dst - 1) == ' ') {
            dst--;
        }
        *dst = '\0';

        src = lastSpace + 1;
        dst = ten;
        while (*src != '\0') {
            *dst++ = *src++;
        }
        *dst = '\0';
    }
}

int main() {
    char s[200] = "Nguyen Van An";
    char hoLot[200], ten[100];

    tachHoLotVaTen(s, hoLot, ten);
    printf("Ho lot: \"%s\"\nTen: \"%s\"\n", hoLot, ten);

    return 0;
}