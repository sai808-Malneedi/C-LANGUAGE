//program to read a string using gets and puts function
#include<stdio.h>
int main()
{
	char name[20];
	printf("Enter your name ");
	gets(name);
	printf("My name is:\n");
	puts(name);
	
	return 0;
}
