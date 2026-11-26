#include <stdio.h>
int main()
{
	int number1 = 0;
	int number2 = 0;

	printf("Please enter any two numbers\n");
	scanf("%d %d", &number1, &number2);

	if (number1 == number2)
	{
	printf("Equal\n"); 
	} 
	else
	{
	 printf("Different\n");
	}
	
	return 0;
} 
