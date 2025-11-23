//Evalute the following expression
#include<stdio.h>
int main()
{
	int i=4;
	int temp1,temp2;
	temp1=i++;
	temp2=i++;
	int j=(temp1+temp2);
	printf("i=%d,j=%d\n",i,j);
	
	return 0;
}
