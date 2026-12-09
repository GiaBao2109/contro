#include <stdio.h>

void xoaKhoangTrangThua(char *str) {
    char *read = str;
    char *write = str;
    int vuaCoSpace = 0;

    while (*read == ' ') {
        read++;
    }

    while (*read != '\0') {
        if (*read == ' ') {
            if (!vuaCoSpace) {
                *write++ = ' ';
                vuaCoSpace = 1;
            }
        } else {
            *write++ = *read;
            vuaCoSpace = 0;
        }
        read++;
    }

    if (write > str && *(write - 1) == ' ') {
        write--;
    }

    *write = '\0';
}

int main() {
    char s[200] = "   nguyen   van   an   ";

    xoaKhoangTrangThua(s);
    printf("\"%s\"\n", s);

    return 0;
}