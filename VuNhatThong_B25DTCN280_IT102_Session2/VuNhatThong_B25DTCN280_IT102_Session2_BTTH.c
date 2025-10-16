#include<stdio.h>
#include<math.h>

int main() {
	int a=4;
	int b=3;
	int c=1;
	double S;
	
	S = (pow(a, 2)+sqrt(pow(b, 2)+4*a*c))/(2*a) -(pow(b,3)/pow(c, 2))+sqrt(fabs(a-b));
	
	printf("S = %.5f\n", S);
	return 0;
}
