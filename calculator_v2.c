#include <stdio.h>
float num1,num2,result;
int option;
int main(void)
{
	float num1, num2,sum,product, quotient;
	printf("ENTER FIRST NUMBER: ");
	scanf("%f",&num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f",&num2);
	printf("\nOPERATIONS AVAILABLE: ");
	printf("\n1-ADD,2-SUBTRACT 3-DIVIDE,4-MULTIPLY\n");
	printf("ENTER YOUR OPTION HERE: ");
	scanf("%d", &option);
	if(option == 1)
	{
		result = num1 + num2;
	}
	else if(option == 2)
	result = num1 - num2;
	else if(option == 3)
	result = num1 / num2;
	else if(option == 4)
	result = num1 * num2;
	else
	printf("Invalid Input!");
	
	printf("Result = %.f",result);
	return 0;
}
