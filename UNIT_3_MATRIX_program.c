//program to print a matrix
#include<stdio.h>
int main()
{
	int matrix[4][3]={{7,14,21},{6,12,18}};
	int i,j;
	printf("The matrix is:\n");
	for(i=0;i<=1;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d\t",matrix[i][j]);
		}
		printf("\n");
		
	}
	return 0;
	
}
