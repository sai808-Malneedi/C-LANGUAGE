//square root of a given number
#include<stdio.h>
#include<math.h>
int main()
{
	double num,root;
	printf("Enter an integer");
	scanf("%lf",&num);
	root=sqrt(num);
	printf("The squre root of %2lf is %2lf",num,root);
	
	return 0;
}
