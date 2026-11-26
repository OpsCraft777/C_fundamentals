#include <stdio.h>
int main()
{
	int number1, number2, number3 = 0;
	int sum = 0;
	
	printf("Please enter any 3 numbers\n");
	scanf("%d %d %d", &number1, &number2, &number3);
	if (number1 + number2 + number3 > 100)
	{
	printf("Large sum\n");
	}
	else if (number1 + number2 + number3 < 100)
	{
	printf("Small sum\n");
	}
	else
	{
	printf("Is equal to 100\n");
	}

	return 0;
}
