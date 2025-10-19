#include <stdio.h>
int main(){
	int number = 12345, a, b, c ,d, e, result;
	a = (number / 10000);
	b = (number / 1000) % 10;
	c = (number / 100) % 10;
	d = (number / 10) % 10;
	e = number % 10;
	result = e * 10000 + d * 1000 + c * 100 + b * 10 + a;
	printf("Chu so dao nguoc: %d", result);
	return 0;
}
