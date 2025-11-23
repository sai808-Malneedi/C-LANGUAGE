//program to input two numbers from user and find their powder
#include<stdio.h>
#include<math.h>
int main()
{
	double base,exponent,result;
	printf("Enter base number");
	scanf("%lf",&base);
	printf("Enter exponent exponent");
	scanf("%lf",&exponent);
	result=pow(base,exponent);
	printf("%2lf^%2lf=%2lf\n",base,exponent,result);
	
	return 0;
}
