//program to find sum and percentage of marks using arrays
#include<stdio.h>
int main()
{
	int i, n ,marks[n];
	int percentage,sum=0;
    	printf("Enter subject %d+1 marks",i+1);
		scanf("%d%d%d%d%d%d",&marks[n],i++);
	for(i=0;i<=n;i++)
	{
		sum=sum+marks[i];
	}
	percentage=(float)(sum/600)*100;
	printf("The total marks %d\n",sum);
	printf("The percentage %d",percentage);
	
	return 0;
	
}
