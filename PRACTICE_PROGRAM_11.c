//program to input principal time and rate (P,T,R) from user and find simple interest 
#include<stdio.h>
int main()
{
	float principal,time,rate,simple_interest;
	printf("Enter principal amount,pricipal");
	scanf("%f",&principal);
	printf("Enter time(in years),time");
	scanf("%f",&time);
	printf("Enter rate of interest,rate");
	scanf("%f",&rate);
	simple_interest=(principal*time*rate)/100;
	printf("Simple_interest %2f\n",simple_interest);
	
	return 0;
}
