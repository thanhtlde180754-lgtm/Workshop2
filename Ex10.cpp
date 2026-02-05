#include <stdio.h>

int main() {
    int so_du = 10000, tien_rut = -1;

    printf("So du: %d. Nhap 0 de thoat.\n", so_du);

    while (so_du > 0 && tien_rut != 0) {
        printf("Nhap so tien rut: ");
        scanf("%d", &tien_rut);

        if (tien_rut <= 0) break; 

        if (tien_rut <= so_du) {
            so_du -= tien_rut;
            printf("Rut thanh cong. Con lai: %d\n", so_du);
        } else {
            printf("Khong du tien!\n");
        }
    }

    printf("Giao dich ket thuc.");
    return 0;
}