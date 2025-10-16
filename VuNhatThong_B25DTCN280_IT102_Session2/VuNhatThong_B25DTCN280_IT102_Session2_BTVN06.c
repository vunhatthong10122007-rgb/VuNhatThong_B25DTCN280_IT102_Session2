#include <stdio.h>

int main() {
	int a=4;
	int b=2;
	int c=3;
	int d=1; 
	int A;
	
	A = a*b-2*c+3*(a-d);
	printf("ket qua cua bieu thuc la A = %d * %d - 2 * %d + 3 * (%d - %d) = %d\n", a, b, c, a, d, A);
	return 0;
}
