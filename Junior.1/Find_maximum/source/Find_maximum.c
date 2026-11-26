#include <stdio.h>
int main()
{
	int number1 = 0;
	int number2 = 0;
	
	printf("Please enter any two numbers\n");
	scanf("%d %d", &number1, &number2);

	if (number1 > number2)
	{
	printf("This is the bigger one: %d\n", number1);
	}
	else if (number1 < number2)
	{
	printf("This is the bigger one: %d\n", number2);
	}
	else
	{
	printf("The numbers are equal\n");
	}
	return 0;
}

	
	
