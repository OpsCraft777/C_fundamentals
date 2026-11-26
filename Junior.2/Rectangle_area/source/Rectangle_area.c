#include <stdio.h>
int main()
{
	float length = 0.0;
	float width = 0.0;
	float area = 0.0;

	printf("Please enter the length of the rectangle\n");
	scanf("%f", &length);
	
	printf("And please enter the width of the rectangle too\n");
	scanf("%f", &width );
	
	area = length * width;
	
	printf("Here is the area of the rectangle - %.2f\n", area);
	
	return 0;
}
