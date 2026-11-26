#include <stdio.h>
int main()
{
	float gpa = 0;
	int age = 0;
	
	printf("Please enter the student's GPA\n");
	scanf("%f", &gpa);
	
	printf("Please enter the student's age\n");
	scanf("%d", &age);
	
	if (gpa > 90 || (gpa > 80 && age < 20))
	{
	printf("You get a scholarship\n");
	}
	else
	{
	printf("You aren't getting a scholarship\n");
	}

	return 0;
}
