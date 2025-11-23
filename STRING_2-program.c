//program to read a string completely from user
#include<stdio.h>
int main()
{
	char name[20];
	printf("Enter your name");
	scanf("%[^\n]s",name);
	printf("my name is %s ",name);
	
	
	return 0;
}
