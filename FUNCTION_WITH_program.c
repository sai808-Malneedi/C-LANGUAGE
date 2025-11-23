//program for with argument function
#include<stdio.h>
void addition(int,int);
int main()
{
	int a,b;
	printf("Enter a and b values");
	scanf("%d%d",&a,&b);
	addition(a,b);
	
	return 0;
}
void addition(int p,int q)
{
	int result;
	result=p+q;
	printf("The result is %d",result);
}
