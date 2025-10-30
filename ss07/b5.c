#include <stdio.h>
#include <math.h>

int main() {
    int n, originalN, remainder, result = 0, digits = 0;
    
    scanf("%d", &n);
    
    originalN = n;
    while (originalN != 0) {
        originalN /= 10;
        ++digits;
    }
    
    originalN = n;
    while (originalN != 0) {
        remainder = originalN % 10;
        result += round(pow(remainder, digits)); 
        originalN /= 10;
    }
    
    if (result == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);
    
    return 0;
}
