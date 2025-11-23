//simple interest and compund interest
#include<stdio.h>
#include<math.h>
int main()
{
	float p,t,r,si,ci;
	printf("Enter principle amount");
	scanf("%f",&p);
	printf("Enter time peroid");
	scanf("%f",&t);
	printf("Enter rate of interest");
	scanf("%f",&r);
	si=p*t*r/100;
	ci=p*pow(1+r/100,t)-p;
	printf("The simple interest is %2f\n",si);
	printf("The compund interest is %2f\n",ci);
	
return 0;
	
}
