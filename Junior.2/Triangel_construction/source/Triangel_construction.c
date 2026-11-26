#include <stdio.h>
int main()
{
	int sideA = 0;
	int sideB = 0;
	int sideC = 0;
	
	printf("Please enter the three sides of the triangle\n");
	scanf("%d %d %d", &sideA, &sideB, &sideC );
	
	if ((sideA + sideB) > sideC && (sideB + sideC) > sideA && sideC + sideA > sideB  )	
	{
	printf("Yes, a triangle can be formed with these side lengths\n");
	}
	else
	{
	printf("A triangle cannot be formed with these side lengths\n");
	}
		
	return 0;
}
