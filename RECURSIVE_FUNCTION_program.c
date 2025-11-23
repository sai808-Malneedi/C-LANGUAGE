//program to find factorial of a given number
#include<stdio.h>
int fact(int);
int main()
{
	int n,factorial;
	printf("Enter n value");
	scanf("%d",&n);
	factorial=fact(n);
	printf("The factorial is %d",factorial);
	
	return 0;
}
int fact(int x)
{
	int result;
	if(x==0)
	{
		return 1;
	}
	result=x*fact(x-1);
	return result;
} 
