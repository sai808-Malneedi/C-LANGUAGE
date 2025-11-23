//program for using function sum of 1 to n numbers
#include<stdio.h>
int sum_n(int);
int main()
{
	int n,result;
	printf("Enter n value");
	scanf("%d",&n);
	result=sum_n(n);
	printf("The sum is %d",result);
	
	return 0;
}
int sum_n(int x)
{
	int i,sum=0;
	for(i=1;i<=x;i++)
	{
		sum=sum+i;
	}
  return sum;
}
