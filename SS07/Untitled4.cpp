#include <stdio.h>

int main() {
    int m, n;

    printf("Nhap chieu dai: ");
    scanf("%d", &m);

    printf("Nhap chieu rong: ");
    scanf("%d", &n);

    printf("\nHCN %d x %d:\n", m, n);

    for (int i = 0; i < m; i++) {
        
        for (int j = 0; j < n; j++) {
            printf("*");
        }
        
        
        printf("\n");
    }

    return 0;
}
