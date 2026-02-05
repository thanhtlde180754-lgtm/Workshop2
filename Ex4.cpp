#include <stdio.h>

int main() {
    int n, dao_nguoc = 0;
    
    printf("Nhap n: ");
    scanf("%d", &n);

    while (n > 0) {
        dao_nguoc = dao_nguoc * 10 + (n % 10);
        n = n / 10;
    }

    printf("So dao nguoc: %d", dao_nguoc);
    return 0;
}