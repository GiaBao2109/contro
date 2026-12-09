#include <stdio.h>

void sangChuThuong(char *str) {
    char *p = str;
    while (*p != '\0') {
        if (*p >= 'A' && *p <= 'Z') {
            *p += ('a' - 'A');
        }
        p++;
    }
}

void sangChuHoa(char *str) {
    char *p = str;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= ('a' - 'A');
        }
        p++;
    }
}

int main() {
    char s1[200] = "Nguyen Van An";
    char s2[200] = "Nguyen Van An";

    sangChuThuong(s1);
    printf("Chu thuong: \"%s\"\n", s1);

    sangChuHoa(s2);
    printf("Chu HOA: \"%s\"\n", s2);

    return 0;
}