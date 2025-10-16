#include <stdio.h>
#include <math.h>

int main() {
	int number=12345;
	int n=number;
	int a, b, c, d, e;
	int result;
	a=n % 10;
	n /=10;
	b=n % 10;
	n /=10;
	c=n % 10;
	n /=10;
	d=n % 10;
	n /=10;
	e=n % 10;
	
	result=a*10000+b*1000+c*100+d*10+e ;
	
	printf("result= %d\n", result);
	return 0;
}
