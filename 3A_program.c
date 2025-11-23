//Evalute the following expression
#include<stdio.h>
int main()
{
	int a,b,c,d;
	float result;
	a=10;
	b=5;
	c=2;
	d=4;
	result= (float) a / b * c - b + (float) a * d / 3;
	printf("The F is a/b*c-+a*d/3 %2f\n",result);
	
	return 0;
}
