//program for using function 
#include<stdio.h>
void addition();
 int main()
{
	addition();
	addition();
	addition();
	
	return 0;
}
void addition()
{
	int a,b,c;
	printf("Enter a and b values");
	scanf("%d%d",&a,&b);
	c=a+b;
	printf("The sum is %d",c);
}

