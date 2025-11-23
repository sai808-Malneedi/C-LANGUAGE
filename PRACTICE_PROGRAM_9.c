//program to input length in centimeter and covert it to meter and kilometer 
#include<stdio.h>
int main ()
{
	float cm,meter,kilometer;
	printf("Enter the length in cm(cm)");
	scanf("%f",&cm);
	meter=cm/100.0;
	kilometer=cm/100000.0;
	printf("Length in meter %2f m\n",meter);
	printf("Length in kilometer %5f km\n",kilometer);
	
	
	return 0;
	
	

}
