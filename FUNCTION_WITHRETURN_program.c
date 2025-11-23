//program for function without argument and with return type
#include<stdio.h>
int addition();
int main()
{
	int result;
	result=addition();
	printf("The result is %d",result);
	
	return 0;
}
int addition()
{
	int a,b,c;
	printf("Enter a and b values");
	scanf("%d%d",&a,&b);
	c=a+b;
	return c;
}
