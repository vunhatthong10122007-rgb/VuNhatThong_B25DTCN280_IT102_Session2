#include <stdio.h>

int main() {
	int a=6;
	int b=2;
	int tong;
	int hieu;
	int thuong;
	int tich;
	
	tong = a + b;
	hieu = a - b;
	thuong = a / b;
	tich = a * b;
	printf("tong %d + %d = %d\n", a, b, tong);
	printf("hieu %d - %d = %d\n", a, b, hieu);
	printf("thuong %d / %d = %d\n", a, b, thuong);
	printf("tich %d * %d = %d\n", a, b, tich);
	return 0;
}
