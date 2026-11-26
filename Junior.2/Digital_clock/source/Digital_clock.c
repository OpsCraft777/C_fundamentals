#include <stdio.h>
int main()
{
	int totalSeconds = 0;
	int hours = 0;
	int minutes = 0;
	int seconds = 0;
	
	printf("Please enter the number of seconds\n");
	scanf("%d", &totalSeconds);
	
	hours = totalSeconds / 3600;
	minutes = (totalSeconds % 3600) / 60;
	seconds = totalSeconds % 60;
	
	printf("Here are the hours, minutes and seconds separately from the time you entered - %d:%d:%d\n\n", hours, minutes, seconds);
	
	return 0;
}
