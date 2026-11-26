#include <stdio.h>
int main()
{
	int range = 0;
	
	printf("Please enter the range, where thw ball pasess\n");
	scanf("%d", &range);

	if (range >= 1 && range <= 10)
	{
	printf("Goal\n");
	}
	else
	{
	printf("Out\n");
	}
	
	return 0;
}
