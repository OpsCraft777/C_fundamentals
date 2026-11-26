#include <stdio.h>
int main()
{
	int totalDays = 0;
	int years = 0;
	int weeks = 0;
	int days = 0;

	printf("Please enter a number\n");
	scanf("%d", &totalDays);
	
	years = totalDays / 365;
	weeks = (totalDays % 365) / 7;
	days = (totalDays % 365) % 7;

	printf("That is %d years\n %d weeks\n and %d days\n", years, weeks, days);
	return 0;
}  
