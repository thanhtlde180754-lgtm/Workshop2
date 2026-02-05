#include <stdio.h>

int main() {
    int n, i = 0;
    printf("Nhap n: ");
    scanf("%d", &n);

    while (i * i < n) {
        i++;
    }

    if (i * i == n) {
        printf("%d la so chinh phuong", n);
    } else {
        printf("%d khong phai so chinh phuong", n);
    }

    return 0;
}