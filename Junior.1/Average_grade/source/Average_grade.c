#include <stdio.h>
int main()
{
	int first = 0;
	int second = 0;
	int third = 0;
	float average = 0.0;
	
	printf("Please enter your three grades\n");
	scanf("%d %d %d", &first, &second, &third);
	
	average = (first + second + third) / 3;

	printf("Your average is - %.2f\n", average);
	
	return 0;
}
