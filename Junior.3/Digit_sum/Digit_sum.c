#include <stdio.h>

int main ()
{
    int number = 0;
    int hundreds = 0;
    int tens = 0;
    int ones = 0;
    int sum = 0;

    do
    {
        printf("Please enter a positive three-digit number.\n");
        scanf("%d", &number);

        if (number > 999 || number < 100)
        {
        printf("The number is incorrect. Please enter it according to the specified requirements.\n");
        }

    } while (number > 999 || number < 100);
    
    hundreds = number / 100;
    tens = (number % 100) / 10;
    ones = number % 10;

    sum = hundreds + tens + ones;

    printf("The sum of the individual digits of the number you entered is %d.\n", sum);
    
return 0;

}