#include <stdio.h>
int main(void)
{
	int marks;
	printf("ENTER YOUR MARKS: ");
	scanf("%d",&marks);
	
	if (marks >= 50 && marks <= 100)
	{
	
	printf("You have passed!");
	printf("\nCongragulations!");
}
	else if(marks >= 0 && marks <= 49-45)
	{
	
	printf("You have failed!");
	printf("\nsorry, you have to retake!");
		
}
else
printf("Invalid Input!!!\nmarks have to between 0 and 100");
	return 0;
}
