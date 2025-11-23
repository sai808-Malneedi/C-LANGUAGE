//program on srting comparison
#include<stdio.h>
#include<string.h>
int main()
{
	char s1[20],s2[20];
	int result;
	printf("Enter srting 1");
	gets(s1);
	printf("Enter string 2");
	gets(s2);
	result=strcmp(s1,s2);
	if(result==0)
	printf("String are equal");
	else
	printf("string are not equal");
	
	
	return 0;
}
