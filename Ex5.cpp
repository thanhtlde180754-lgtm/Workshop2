#include <stdio.h>

int main() {
    int n, tong = 0;
    
    printf("Nhap vao n (0 de dung): ");
    scanf("%d", &n);

    while (n != 0) {
        if (n > 0) tong += n;
        scanf("%d", &n);
    }

    printf("Tong la: %d", tong);
    return 0;
}