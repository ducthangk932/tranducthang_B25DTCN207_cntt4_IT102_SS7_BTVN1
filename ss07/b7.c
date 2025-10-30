#include <stdio.h>

int main() {
    int a, b, i, j, is_prime;

    printf("Nhap a: ");
    if (scanf("%d", &a) != 1) return 1;

    printf("Nhap b: ");
    if (scanf("%d", &b) != 1) return 1;

    if (a > b) { int t = a; a = b; b = t; }
    if (a < 2) a = 2;

    printf("\nSo nguyen to trong [%d, %d]:\n", a, b);

    for (i = a; i <= b; i++) {
        is_prime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
