#include <stdio.h>

int main() {
    int n, i = 1, j = 1;

    printf("Nhap n (1-10): ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Vui long nhap n tu 1 den 10.");
    } else {
        
        printf("Day so tu 1 den %d la: ", n);
        while (i <= n) {
            printf("%d ", i);
            i++;
        }

        printf("\nBang cuu chuong %d:\n", n);
        while (j <= 10) {
            printf("%d x %d = %d\n", n, j, n * j);
            j++;
        }
    }

    return 0;
}