//program to input principal time and rate(P,T,R) and find compound interest
#include<stdio.h>
#include<math.h>
int main()
{
	double principal,time,rate,compound_interest,amount;
	printf("Enter principal amount,principal");
	scanf("%lf",&principal);
	printf("Enter time(in years),time");
	scanf("%lf",&time);
	printf("Enter rate of interest,rate");
	scanf("%lf",&rate);
	amount=principal*pow(1+rate/100,time);
	compound_interest=amount-principal;
	printf("Compound interest %2lf\n",amount);
	printf("Total amount %2lf\n",amount);
	
	return 0;
}
