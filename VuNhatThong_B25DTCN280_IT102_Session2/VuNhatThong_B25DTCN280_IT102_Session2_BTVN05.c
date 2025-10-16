#include <stdio.h>

int main() {
	int a=4;
	int b=5;
	float c=1.5;
	int tong_nguyen;
	float tong_thuc;
	
	tong_nguyen = a + b + (int)c;
	tong_thuc = a + b + c;
	printf("tong so nguyen la %d + %d + %.2f = %d\n", a, b, c, tong_nguyen);
	printf("tong so thuc la %d + %d +%.2f = %.2f\n", a, b, c, tong_thuc);
	return 0;
}
