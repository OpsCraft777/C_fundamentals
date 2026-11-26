#include <stdio.h>
int main()
{
	int age = 0;
	float score = 0.0;
	
	printf("Dear student, please enter your age\n");
	scanf("%d", &age);
	
	printf("And please enter your average score\n");
	scanf("%f", &score);

	printf("Thank you. Here are your age: %d, and average score: %.2f\n", age, score);
	
	return 0;
}
