#include <stdio.h>
int main()
{
	char letter = 'a';
	
	printf("Please enter any letter\n");
	scanf("%c", &letter);
	
	if (letter == 'a' || letter == 'o' || letter == 'e' || letter =='i' || letter == 'u')
	{
	printf("The letter you entered is a vowel\n");
	}
	else
	{
	printf("The letter you entered is a consonant\n");
	}

	return 0;
}

