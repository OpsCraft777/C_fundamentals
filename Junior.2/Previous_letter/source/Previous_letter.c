#include <stdio.h>
int main()
{
	char letter = 'a';
	char previousletter = 'a';
	
	printf("Hello dear friend, please enter any letter of the English alphabet\n");
	scanf("%c", &letter);
	
	previousletter = letter - 1;
	
	printf("Here is previous letter of the letter you entered (%c) -> %c\n", letter,  previousletter);
	
	return 0;
}
