//program to print sum of 1 to 10 numbers
#include<stdio.h>
int main()
{
	int n,i,sum=0;
	printf("Enter n value");
	scanf("%d",&n);
	for(i=1;i<=n;++i);
	{
		sum=sum+i;
	}
	printf("The sum of %d number is %d",n,sum);
	
	return 0;
}
