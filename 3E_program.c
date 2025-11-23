//Take marks of 5 subjects in integers
#include<stdio.h>
int main()
{
	int english, maths, science,telugu,social,total;
	float average;
	printf("Enter the marks of english,maths,scince,telugu,social\n");
	scanf("%d%d%d%d%d",&english,&maths,&science,&telugu,&social);
	total=english+maths+science+telugu+social;
	average=total/5.0;
	printf("Total marks of the student %d\n",total);
	printf("Average marks of the student %2f\n",average);
	
	return 0;
}
