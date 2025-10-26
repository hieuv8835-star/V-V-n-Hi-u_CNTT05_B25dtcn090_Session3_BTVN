#include <stdio.h>
int main() {
	float a,b,c;
	printf("nhap 3 so a,b,c");
	scanf("%f", &a);
	scanf("%f", &b);
	scanf("%f", &c);
	
	float T;
	T = a + b + c;
	float TB;
	TB = (a + b + c)/3.0;
	printf("tong : %.2f\n",T);
	printf("trungbinh : %.2f\n",TB);
	return 0;
}	 
	
	
 
