#include <stdio.h>

int main() {
    int n, x, count = 0;
    printf("Enter the number n: ");
    scanf("%d", &n);
    printf("Enter the digit x (0-9): ");
    scanf("%d", &x);
	if (n < 0) {
        n = -n;
    }
    do {
        if (n % 10 == x) {
            count++;
        }
        n /= 10;
    } while (n > 0);
    printf("The digit %d appears %d time(s) in the number %d.\n", x, count, n);
    return 0;
}
