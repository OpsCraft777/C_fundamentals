#include <stdio.h>
int main()
{
	char character_1 = 'a';
	char character_2 = 'b';
	char character_3 = 'c';

	printf("Please enter any character\n");
	scanf("%c", &character_1);
	
	 character_2 = character_1 + 1;
	 character_3 = character_1 + 2;

	printf("Here are the two letters that come after your entered letter in the alphabet: %c, %c\n", character_2, character_3);

	return 0;
}
