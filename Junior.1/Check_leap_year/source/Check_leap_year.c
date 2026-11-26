#include <stdio.h>
int main()
{
	int year = 0;
	
	printf("Please enter any year\n");
	scanf("%d", &year);
	
	if ( (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0 ) )
	{
	printf("Leap year\n");
	}
	else
	{
	printf("Common year\n");
	}
	
	return 0;
}
