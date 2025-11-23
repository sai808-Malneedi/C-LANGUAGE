//Conversion of celsious temp and fahrenheit
#include<stdio.h>
int main()
{
	float ctemp, ftemp;
	printf("Enter temp in celsious");
	scanf("%f",&ctemp);
	ftemp=1.8*ctemp+32;
	printf("The temp in fahrenheit is %f",ftemp);
	
	return 0;
}
