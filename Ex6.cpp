#include <stdio.h>

int main() {
    long n, nhi_phan = 0, bac_muoi = 1;
    printf("Nhap n: ");
    scanf("%ld", &n);

    while (n > 0) {
        nhi_phan += (n % 2) * bac_muoi;
        n /= 2;
        bac_muoi *= 10;
    }

    printf("Nhi phan: %ld", nhi_phan);
    return 0;
}