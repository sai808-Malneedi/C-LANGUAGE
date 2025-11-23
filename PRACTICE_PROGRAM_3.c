//Program to read two integer and find the sum and average of two numbers
#include<stdio.h>
 int main()
{
	int num1,num2,sum;
	float average;
	printf("Enter two integers,num1,num2");
	scanf("%d%d",&num1,&num2);
	sum =num1+num2;
	average=sum/2.0;
	printf("sum=%d\n",sum);
	printf("Average=%2f",average);
	
	
	return 0;
}
