//program to decide eligibility of voting
#include<stdio.h>
int main()
{
	int age;
	printf("Enter the age");
	scanf("%d",&age);
	if(age>=18 )
	{
		printf("Eligible to vote\n");
	}
	else
	printf("not eligible to vote\n");
	
	
	return 0;
}
