#include <stdio.h>
int main ()
{
	char initial = 'a';
	int birthYear = 0;
	int age = 0;

	printf("Please enter the first letter of your name\n");
	scanf("%c",&initial );

	printf("Please enter the year you were born\n");
	scanf("%d",&birthYear);

	age = 2026 - birthYear;

	printf("Hello %c,you are %d years old\n", initial, age);

	return 0;
} 
