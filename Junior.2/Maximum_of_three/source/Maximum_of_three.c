#include <stdio.h>
int main()
{
	int number1 = 0;
	int number2 = 0;
	int number3 = 0;
	int maximum = 0;
	
	printf("Please enter any three numbers\n");
	scanf("%d %d %d", &number1, &number2, &number3);
	
	if (number1 > number2 && number1 > number3)
	{
	printf("The larger number is this one: %d\n", number1);
	}
	else if (number2 > number1 && number2 > number3)
	{
	printf("The larger number is this one: %d\n", number2);
	}
	else if (number3 > number2 && number3 > number1)
	{
	printf("The larger number is this one: %d\n", number3 );
	}

	return 0;
}
