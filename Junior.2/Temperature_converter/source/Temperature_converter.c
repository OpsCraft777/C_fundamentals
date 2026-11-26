#include <stdio.h>
int main()
{
	float celsius = 0.0;
	float fahrenheit = 0.0;
	
	printf("Please enter temperature in Celsius\n");
	scanf("%f", &celsius);

	fahrenheit = celsius * 1.8 + 32;

	printf("Here is temperature in Fahrenheit - %.2f\n", fahrenheit);

	return 0;
}
