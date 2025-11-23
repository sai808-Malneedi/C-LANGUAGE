//program for simple caalculator
#include<stdio.h>
int main()
{
	int n1,n2;
	char op;
	printf("Enter two numbers");
	scanf("%d%d",&n1,&n2);
	printf("Enter the operator (+,-,*,/,%)");
	scanf("\n");
	scanf("%c",&op);
	switch(op)
	{
		case '+':
			printf("The sum is %d",n1+n2);
			break;
			case '-':
				printf("The difference is %d",n1-n2);
				break;
				case '*':
					printf("The product is %d",n1*n2);
					break;
					case '/':
						printf("The quotient is %d",n1/n2);
						break;
						case'%':
							printf("The remainder is %d",n1%n2);
							break;
							defult:("invalid operator");
						
								
							return 0;
	}
}
