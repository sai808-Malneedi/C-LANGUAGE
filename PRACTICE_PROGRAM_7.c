//program to find maximum and minimum of two numbers without using any loop or condition
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a,b,max,min;
	printf("Enter two integer a,b");
	scanf("%d %d",&a,&b);
	max=(a+b+abs(a-b))/2;
	min=(a+b-abs(a-b))/2;
	printf("Mix=%d\n",max);
	printf("MIn=%d\n",min);
	
	
	return 0;
	
}

