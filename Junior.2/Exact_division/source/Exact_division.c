#include <stdio.h>
int main()
{
	int number = 0;
	float result = 0.0;
	
	printf("Please enter an odd integer number\n");
	scanf("%d", &number);
	
	result = number / 2.0;
	
	printf("Here is the result of the equal division: %.1f\n", result);
	
	return 0;
}
