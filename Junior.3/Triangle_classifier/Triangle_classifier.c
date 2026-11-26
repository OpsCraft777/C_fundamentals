#include <stdio.h>

int main()
{
    int a = 0;
    int b = 0;
    int c = 0;

    do
    {
      printf("Please enter the lengths of the sides of the triangle.\n");
      scanf("%d %d %d", &a, &b, &c); 

      if (a + b <= c || b + c <= a || c + a <= b)
        {
         printf("A triangle cannot exist with these sides.\n");
        }
    } while (a + b <= c || b + c <= a || c + a <= b);

    if (a == b && b == c ) 
    {
        printf("The triangle is equilateral.\n");
    }
    else if (a == b || b == c || c == a)        
    {
        printf("The triangle is isosceles.\n");
    }
    else 
    {
        printf("The triangle is scalene.\n");
    }

    return 0;
}