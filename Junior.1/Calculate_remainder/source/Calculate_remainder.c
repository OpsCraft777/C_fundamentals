#include <stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	int sum = 0;
	
	printf("Please enter two numbers\n");
	scanf("%d %d", &a, &b);

	sum = a % b;
	
	printf("The remainder when the first number is divided by the second number: %d\n", sum);
	
	return 0;
}


