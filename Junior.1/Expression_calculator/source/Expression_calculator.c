#include <stdio.h>
int main()
{
	int x = 0;
	int result = 0;

	printf("Please enter a number\n");
	scanf("%d", &x);

	result =  (4 * x) + (21 * x * x) - 12;

	printf("This is the result of the expression - %d\n", result);

	return 0;
}



