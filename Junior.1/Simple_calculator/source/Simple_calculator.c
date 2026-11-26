#include <stdio.h>
int main()
{
	int number1 = 0;
	int number2 = 0;
	char operator = 'a';
	int result = 0;
	
	printf("Please enter any two numbers\n");
	scanf("%d %d", &number1, &number2);
	
	printf("Please enter any operator: +, -, /, *\n");
	scanf(" %c", &operator);
	
	if (operator == '+')
	{
        result = number1 + number2;
	}
	else if (operator == '-')
	{
	result = number1 - number2;
	}
	else if (operator == '/')
	{	
        result = number1 / number2;
	}
        else if (operator == '*')
	{
        result = number1 * number2;
        }
	else if (operator == '/' && number2 == 0)
	{
        printf("Cannot divide by zero\n");
	}
	else 
	{
	printf("Invalid operator\n");
	}	
	
	printf("Result = %d\n", result);
	
	return 0;
}   
 
