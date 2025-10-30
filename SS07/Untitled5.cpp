#include <stdio.h>
#include <math.h>

int main() {
    int n, originalNumber, tempN, digit;
    int digitCount = 0;
    long long sum = 0; 

    printf("Nhap so nguyên n: ");
    scanf("%d", &n);
    originalNumber = n;
    
    tempN = n;
    if (tempN == 0) {
        digitCount = 1;
    } else {
        while (tempN > 0) {
            tempN = tempN / 10; 
            digitCount++;
        }
    }


    tempN = n; 
    while (tempN > 0) {
        digit = tempN % 10;
        
        sum += (long long)pow(digit, digitCount);
        
        tempN = tempN / 10;
    }

    if (sum == originalNumber) {
        printf("%d là so Armstrong.\n", originalNumber);
    } else {
        printf("%d không phai là so Armstrong.\n", originalNumber);
    }

    return 0;
}
