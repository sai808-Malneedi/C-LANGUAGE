//program to find sum of two integers without using the + operator
#include<stdio.h>
int main()
{
	int a,b,sum;
	printf("Enter two integers a,b");
	scanf("%d%d",&a,&b);
	sum=a-(-b);
	printf("sum=%d",sum);
	
	return 0;
}
