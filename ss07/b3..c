#include <stdio.h>

int main() {
    int n, original_n, reversed_n = 0;
    
    printf("Nhap N: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Loi nhap lieu hoac N khong duong.\n");
        return 1;
    }

    original_n = n; 
    
    while (n > 0) {
        reversed_n = reversed_n * 10 + (n % 10);
        n /= 10;
    }

    if (original_n == reversed_n) {
        printf("%d la so DOI XUNG.\n", original_n);
    } else {
        printf("%d KHONG phai la so doi xung.\n", original_n);
    }

    return 0;
}
