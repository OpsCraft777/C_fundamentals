#include <stdio.h>
int main()
{
	int number = 0;
	
	printf("Please enter any number\n");
	scanf("%d", &number);

	if (number % 2 == 0)
	{
	printf("Even\n");
	}
	else
	{
	printf("Odd\n");
	}
	
	return 0;
}
	
