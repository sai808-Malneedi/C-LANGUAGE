//program to find circumferencce of a circle 
#include<stdio.h>
#define pi 3.14
int  main()
{
	float radius,circumference;
	printf("Enter the radius of the circle radius,circumference");
	scanf("%f",&radius);
	circumference=2*pi*radius;
	printf("Circumference or the circle=%2f\n",circumference);
	
	return 0;
	
}
