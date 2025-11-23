//program on bubble sort
#include<stdio.h>
int main()
{
	int x[50],i,j,n,temp=0;
	printf("Enter size of array");
	scanf("%d",&n);
	printf("Enter %d  elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&x[i]);
	}
	for(i=1;i<n;i++)
	{
		for(j=0;j<n-i;j++)
		{
			if(x[j]>x[j+1])
			{
				temp=x[j];
				x[j]=x[j+1];
				x[j+1]=temp;
			}
		}
	}
	printf("The sorted array is:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",x[i]);
	}
	
	return 0;
}
