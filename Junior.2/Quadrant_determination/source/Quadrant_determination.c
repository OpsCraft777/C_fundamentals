#include <stdio.h>
int main()
{
	float X = 0.0;
	float Y = 0.0;
	
	printf("Please enter the X and Y coordinates, and we will determine which quadrant the point is in (First enter only X)\n");
	scanf("%f", &X);

	printf("Now please enter the Y\n ");
	scanf("%f", &Y);
	
	if (X > 0 && 0 < Y)
	{
	printf("The point is in the 1st quadrant\n");
	}
	else if (X < 0 && 0 < Y)
	{
	printf("The point is in the 2nd quadrant\n");
	}
	else if (X < 0 && 0 > Y)
	{
	printf("The point is in the 3rd quadrant\n");
	}
	else if (X > 0 && 0 > Y )
	{
	printf("The point is in the 4th quadrant\n");
	}
	else
	{
	printf("The point is on an axis\n");
	}

	return 0;
}
	
