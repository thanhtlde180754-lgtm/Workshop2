#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int target, guess = 0;

    srand(time(NULL)); 
    target = rand() % 100 + 1; 

    printf("Hay doan so tu 1 den 100!\n");

    while (guess != target) {
        printf("Nhap so doan: ");
        scanf("%d", &guess);

        if (guess > target) printf("Nho hon! (So ban doan dang lon hon)\n");
        if (guess < target) printf("Lon hon! (So ban doan dang nho hon)\n");
    }

    printf("Chuc mung! Ban doan dung roi.");
    return 0;
}