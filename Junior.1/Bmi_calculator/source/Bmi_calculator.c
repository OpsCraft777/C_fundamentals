#include <stdio.h>
int main()
{
	float weight = 0.0;
	float height = 0.0;
	float bmi = 0.0;

	printf("Please enter your height (in cm)\n");
	scanf("%f", &height);
	
	printf("Please enter your weight (in kg)\n");
	scanf("%f", &weight);
	
	height = height / 100;

	bmi = weight / (height * height);

	printf("Your body mass index (bmi) is %.2f\n ", bmi);

	return 0;
}
