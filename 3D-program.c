//Find the maximum of three numbers
#include<stdio.h>
int main()
{
	int a,b,c,max;
	printf("Enter three numbers");
	scanf("%d%d%d",&a,&b,&c);
	max=(a>b&&a>c)?a:((b>c)?b:c);
	printf("largest amoung the three numbers is %d\n",max);
	
	
	return 0;
}
