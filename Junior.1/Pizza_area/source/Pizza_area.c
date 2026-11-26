#include <stdio.h>
int main ()
{
	float radius = 0.0;
	float area = 0.0;
	
	printf("Please enter the radius of the pizza\n");
	scanf("%f",&radius);

	area = 3.14 * radius * radius;
	
	printf("The area of the pizza is %.2f\n",area);
	
	return 0;
}
