#include <stdio.h>

void tang_dan(int *a, int *n) {
    for (int i = 0; i < *n - 1; i++) {
        int min_pos = i;
        for (int j = i + 1; j < *n; j++) {
            if (*(a + j) < *(a + min_pos)) {
                min_pos = j;
            }
        }
        int temp = *(a + i);
        *(a + i) = *(a + min_pos);
        *(a + min_pos) = temp;
    }
}

void giam_dan(int *a, int *n) {
    for (int i = 0; i < *n - 1; i++) {
        int max_pos = i;
        for (int j = i + 1; j < *n; j++) {
            if (*(a + j) > *(a + max_pos)) {
                max_pos = j;
            }
        }
        int temp = *(a + i);
        *(a + i) = *(a + max_pos);
        *(a + max_pos) = temp;
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", a + i);
    }

    tang_dan(a, &n);
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");

    giam_dan(a, &n);
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }

    return 0;
}