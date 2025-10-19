#include <stdio.h>
#include <math.h>
int main () {
	
	// tao 3 so nguyen
	int a = 3;
	int b = 6 ;
	int c = 3;
	// tinh khet qua cua bieu thuc A = a³ + b² + 2c + v(a + b - c)
	int A = pow(a, 3) + pow(b, 2) + (2*c)+ sqrt(a + b - c);
	
	//in ra man hinh
	printf("gia tri cua A la %d",A);
	
	
	return 0;
}
