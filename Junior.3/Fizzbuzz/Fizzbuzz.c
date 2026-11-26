#include <stdio.h>

int main ()

{
    int number = 0;

    printf("Please enter a whole number.\n");
    scanf("%d", &number);

    if (number % 3 == 0 && number % 5 == 0)
    {
        printf("--- FizzBuzz ---\n");
    }
    else if (number % 3 == 0)
    {
        printf("--- Fizz ---\n ");
    }
    else if (number % 5 == 0)
    {
        printf("--- Buzz ---\n");
    }
    else 
    {
        printf("%d\n", number);
    }

    return 0;

}