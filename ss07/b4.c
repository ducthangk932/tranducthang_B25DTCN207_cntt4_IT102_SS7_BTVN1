#include <stdio.h>

int main() {
    int m, n, i, j;

    printf("Nhap m (dong): ");
    scanf("%d", &m);

    printf("Nhap n (cot): ");
    scanf("%d", &n);

    if (m <= 0 || n <= 0) return 0;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
