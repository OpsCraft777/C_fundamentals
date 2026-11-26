#include <stdio.h>
int main()
{
	int age = 0;
	float height = 0.0;
	
	printf("Please enter your age\n");
	scanf("%d", &age);
	
	printf("Please enter your height\n");
	scanf("%f", &height);
	
	printf("%d\n", age >= 18 && height >= 1.60);
	
	return 0;
}
