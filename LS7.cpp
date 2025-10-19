#include <stdio.h>
int main(){
	int number = 12345, a, b, c ,d, e, sum;
	a = (number / 10000);
	b = (number / 1000) % 10;
	c = (number / 100) % 10;
	d = (number / 10) % 10;
	e = number % 10;
	printf("a = %d\n",a);
	printf("b = %d\n",b);
	printf("c = %d\n",c);
	printf("d = %d\n",d);
	printf("e = %d\n",e);
	sum = a + b + c + d + e;
	printf("Tong = %d",sum);
	return 0;
	
}
