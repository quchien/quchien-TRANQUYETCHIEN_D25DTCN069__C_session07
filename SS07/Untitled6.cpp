#include <stdio.h>

int main() {
    int n, reversedNumber = 0, remainder;
    printf("Nhap vao s nguyen n: ");
    scanf("%d", &n);
    while (n != 0) {
        remainder = n % 10;
        
        reversedNumber = reversedNumber * 10 + remainder;
        
        n = n / 10;
    }
    printf("So dao nguoc la: %d\n", reversedNumber);

    return 0;
}
