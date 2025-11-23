//Find the area of circle
#include<stdio.h>
#define pi 3.14
int main()
{
	float radius,area;
	printf("Enter radius of the circle radius,area");
	scanf("%f",&radius);
	area=pi*radius*radius;
	printf("Area of circle=%0.2f\n",area);
	
	return 0;
}
