#include <stdio.h>

int main() {
    int n_input;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n_input);

    long long n = n_input;
    int found = 0;

    printf("Cac cap so (a, b) thoa man a^3 + b^3 = %lld la:\n", n);

    for (long long a = 0; 2 * a * a * a <= n; a++) {
        
        long long a3 = a * a * a;

        for (long long b = a; ; b++) {
            
            long long b3 = b * b * b;
            long long sum = a3 + b3;

            if (sum == n) {
                printf("(%lld, %lld)\n", a, b);
                found = 1;
                if (a != b) {
                    printf("(%lld, %lld)\n", b, a);
                }
                break; 
            }

            if (sum > n || sum < 0) {
                break;
            }
        }
    }

    if (found == 0) {
        printf("Khong tim thay cap so nao.\n");
    }

    return 0;
}

