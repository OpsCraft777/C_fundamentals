#include <stdio.h>
int main()
{
	int current_year = 0;
	int event_day = 0;
	int difference = 0;

	printf("Please enter the current year\n");
	scanf("%d", &current_year);
	
	printf("And please enter the year of a historical event of your choice\n");
	scanf("%d", &event_day);

	difference = current_year - event_day;
	
	printf("Here you go. It has been %d years since that event\n", difference);
	
	return 0;
}
