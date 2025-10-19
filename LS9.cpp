#include<stdio.h>
#include<math.h>
int main() {
	int a, b, c;
	float A;
	a = 10;
	b = 4;
	c = 7;
	A = pow(a,3) + pow(b,2) + 2 * c + sqrt(a + b - c);
	printf("%f", A);
	return 0;
}
