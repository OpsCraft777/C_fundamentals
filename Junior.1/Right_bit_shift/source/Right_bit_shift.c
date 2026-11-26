#include <stdio.h>
int main()
{
	int number = 0;
	int shift_count = 0;
	int final_result = 0;

	printf("Please enter any number\n");
	scanf("%d", &number);
	printf("And please how many bits you want to shift right\n");
	scanf("%d", &shift_count);
	
	final_result = number >> shift_count;
	
	printf("The final reslut is: %d\n", final_result);
	
	return 0;
}		
