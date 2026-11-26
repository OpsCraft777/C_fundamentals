#include <stdio.h>
int main()
{
	int number = 0;
	
	printf("Please enter any number\n");
	scanf("%d", &number);
	
	if (number < 0)
	{
	printf("Negative\n");
	}
	else if (number > 0)
	{
	printf("Positive\n");
	}
	else
	{
	printf("Zero\n");
	}

	return 0;
}

