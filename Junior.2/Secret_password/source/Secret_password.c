#include <stdio.h>
int main()
{
	int key = 556655;
	int inputkey = 0;
	
	printf("Please enter the password\n");
	scanf("%d", &inputkey);
	
	if (key == inputkey)
	{
	printf("Access Granted\n");
	}
	else	
	{
	printf("Access Denied\n");
	}
	
	return 0;
}	
