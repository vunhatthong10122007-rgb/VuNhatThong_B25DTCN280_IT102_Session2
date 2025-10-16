#include <stdio.h>
#include <math.h>
int main(){
	int a=4;
	int b=5;
	int c=1;
	float S = (sqrt(pow(a,2)+pow(b,2)))/(c+1) + a * b / c - sqrt(abs(a-b)+pow(c,2));
	printf("S = %f", S);
	return 0;
}

