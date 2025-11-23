//program to  enter array elements from keyboard and //print them
#include<stdio.h>
int main()
{
	int i,marks[6];
	printf("Enter 6 array elements");
	for(i=0;i<6;i++)
	{
		scanf("%d",&marks[i]);
	}
	printf("The array elements are:\n");
	for(i=0;i<6;i++)
	{
		printf("%d\n",marks[i]);
	}
	
	return 0;

}
