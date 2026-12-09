#include <stdio.h>

int main() {
    int n;
    printf("Nhap so co 3 chu so (100 - 999): ");
    scanf("%d", &n);

    if (n < 100 || n > 999) {
        printf("So nhap vao khong phai so co 3 chu so!\n");
        return 0;
    }

    int t = n / 100;        // Hàng trăm
    int c = (n / 10) % 10;  // Hàng chục
    int d = n % 10;         // Hàng đơn vị

    const char *chuSo[] = {
        "khong", "mot", "hai", "ba", "bon",
        "nam", "sau", "bay", "tam", "chin"
    };

    const char *pTram = *(chuSo + t);
    const char *pChuc = NULL;
    const char *pDonVi = NULL;

    printf("Ket qua: %s tram ", pTram);

    if (c == 0 && d == 0) {
       
        printf("\n");
        return 0;
    }

    if (c == 0) {
        pChuc = "le";
        printf("%s ", pChuc);
    } else if (c == 1) {
        printf("muoi ");
    } else {
        pChuc = *(chuSo + c);
        printf("%s muoi ", pChuc);
    }

    if (d != 0) {
        if (d == 1 && c > 1) {
            pDonVi = "mot"; 
            printf("%s", pDonVi);
        } else if (d == 5 && c >= 1) {
            pDonVi = "lam";
            printf("%s", pDonVi);
        } else {
            pDonVi = *(chuSo + d);
            printf("%s", pDonVi);
        }
    }

    printf("\n");
    return 0;
}