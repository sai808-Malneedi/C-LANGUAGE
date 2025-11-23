//program to find sum and percentage of marks using arrays
#include<stdio.h>
int main()
{
	int i,marks[100],n;
	int percentage,sum=0;
	printf("Enter the number of subject:");
	scanf("%d",&n);
		for(i=0;i<n;i++)
		{
		printf("Enter subject %d marks",i+1);
		scanf("%d",&marks[i]);
		sum=sum+marks[i];
	}
	
	percentage=((float)sum/(n*100)*100);
	printf("The total marks %d\n",sum);
	printf("The percentage %d",percentage);
	
	return 0;
	
}
