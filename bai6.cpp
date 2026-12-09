#include <stdio.h>

void sangTitleCase(char *str) {
    char *p = str;
    int dauTu = 1;

    while (*p != '\0') {
        if (*p == ' ') {
            dauTu = 1;
        } else {
            if (dauTu) {
                if (*p >= 'a' && *p <= 'z') {
                    *p -= ('a' - 'A');
                }
                dauTu = 0;
            } else {
                if (*p >= 'A' && *p <= 'Z') {
                    *p += ('a' - 'A');
                }
            }
        }
        p++;
    }
}

int main() {
    char s[200] = "nGuYeN vAn aN";

    sangTitleCase(s);
    printf("Title Case: \"%s\"\n", s);

    return 0;
}