//sum and difference of 2 numbers
#include<stdio.h>
int main()
{
	int a,b,sum,difference;
	printf("Enter a and b values");
	scanf("%d%d",&a,&b);
	sum=a+b;
	difference=a-b;
	printf("The sum of %d and %d is %d\n",a,b,sum);
	printf("The different of %d and %d is %d\n",a,b,difference);
	
	return 0;
	
}
