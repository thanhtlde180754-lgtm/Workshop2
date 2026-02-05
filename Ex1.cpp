#include<stdio.h>
#include<math.h>
int main() {
	float n;
	printf("Nhap vao n: ");
	int kq = scanf("%f", &n);
	
	while(kq!=1 || n <= 0 || n>1000){
		printf("Nhap lai n: ");
		scanf("%f", &n);
		fflush(stdin);
	}
	printf("Can bac 2 la: %.2f", sqrt(n));
	
}


