//To accept a sentence and to print it 
#include<stdio.h>
int main()
{
	char sen[100];
	printf("Enter a sentance");
	scanf("%[^\n]%c*",&sen);
	printf(sen);
	
	return 0;
}

