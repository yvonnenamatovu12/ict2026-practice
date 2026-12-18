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
	printf("\nOPERATIO NS AVAILABLE: ");
	printf("\n1-ADD,2-SUBTRACT 3-DIVIDE,4-MULTIPLY\n");
	printf("ENTER YOUR OPTION HERE: ");
	scanf("%d",&option);
	switch(option)
	{
		case 1:
			result = num1 + num2;
			break;
			case 2:
				result = num1 + num2;
				break;
				case 3:
					result = num1 / num2;
					break;
					case 4:
						result = num1 * num2;
						break;
						default:
							printf("Invalid Input!!! \nENTER option 1-4");
	}
	printf("\nRESULT: %.1f",result);
	return 0;
}
