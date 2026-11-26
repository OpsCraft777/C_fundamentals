#include <stdio.h>
int main()
{
	int number = 0;
	int shift_value = 0;
	
	printf("Please enter any positive integer\n");
	scanf("%d", &number);

	shift_value = number << 1;
	
	printf("The result after shifting left by 1 bits: %d\n", shift_value);

	return 0;
}	

