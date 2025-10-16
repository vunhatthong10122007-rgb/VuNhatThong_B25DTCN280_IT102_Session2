#include <stdio.h>
#include <math.h>

int main() {
	int number=12345;
	int n=number;
	int a, b, c, d, e;
	int sum;
	a=n % 10;
	n /=10;
	b=n % 10;
	n /=10;
	c=n % 10;
	n /=10;
	d=n % 10;
	n /=10;
	e=n % 10;
	
	sum = a + b + c + d + e;
	
	printf("sum= %d\n", sum);
	return 0;
}
