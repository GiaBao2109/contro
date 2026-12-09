#include <stdio.h>

void timMinMax(int *a, int *n, int *min, int *max) {
    *min = *a;       
    *max = *a;

    for (int i = 1; i < *n; i++) {
        if (*(a + i) > *max) {
            *max = *(a + i);
        }
        if (*(a + i) < *min) {
            *min = *(a + i);
        }
    }
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", a + i); 
    }

    int min, max;
    timMinMax(a, &n, &min, &max);

    printf("So lon nhat: %d\n", max);
    printf("So nho nhat: %d\n", min);

    return 0;
}