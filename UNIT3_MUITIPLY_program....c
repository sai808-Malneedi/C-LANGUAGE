//program to multiply 2 matrices
#include<stdio.h>
int main()
{
	int a[2][2],b[2][2],c[2][2];
	int i,j,k;
	printf("Enter 4 elements of A");
	for(i=0;i<=1;i++)
	{
		for(j=0;j<=1;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("Enter 4 element of matrix B");
	for(i=0;i<=1;i++)
	{
		for(j=0;j<=1;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<=1;i++)
	{
		for(j=0;j<=1;j++)
		{
			c[i][j]=0;
			for(k=0;k<=1;k++)
			{
				c[i][j]=c[i][j]+a[i][k]*b[k][j];
			}
		}
	}
	printf("The product of 2 matrices");
	for(i=0;i<=1;i++)
	{
		for(j=0;j<=1;j++)
		{
			printf("%d\t",c[i][j]);
		}

	}			printf("\n");
}
	
	
	
	
	
	
	
