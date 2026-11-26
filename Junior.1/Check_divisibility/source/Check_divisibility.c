#include <stdio.h>
int main()
{
	int number = 0;
	
	printf("Please enter any number\n");
	scanf("%d", &number);

	if ((number % 5 == 0) && (number % 11 == 0))
	{
	printf("Yes\n");
	}
	else
	{
	printf("No\n");
	}

	return 0;
}
