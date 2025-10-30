#include <stdio.h>

int main() {
    int n, originalNumber, reversedNumber = 0, remainder;

    printf("Nhap vao mot so nguyen duong n: ");
    scanf("%d", &n);

    originalNumber = n;

    while (n > 0) {
        remainder = n % 10; 
        
        
        reversedNumber = reversedNumber * 10 + remainder;
        
       
        n = n / 10; 
    }

   
    if (originalNumber == reversedNumber) {
        printf("%d là so doi xung.\n", originalNumber);
    } else {
        printf("%d khong phai la so doi xung).\n", originalNumber);
    }

    return 0;
}
