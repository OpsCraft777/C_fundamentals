# Triangle 

This C program prompts the user to enter the lengths of three sides of a triangle, validates them using the triangle inequality theorem within a do-while loop, and classifies the triangle as equilateral, isosceles, or scalene.

## How it works
1. The program asks the user to input three integer values representing the side lengths of a triangle (`a`, `b`, and `c`).
2. It validates the input using the triangle inequality theorem (`a + b > c`, `b + c > a`, and `c + a > b`). If the sides cannot form a triangle, it displays an error message and prompts the user again.
3. Once valid sides are entered, it checks the conditions:
   - If all three sides are equal (`a == b && b == c`), it identifies it as an **equilateral** triangle.
   - If any two sides are equal (`a == b || b == c || c == a`), it identifies it as an **isosceles** triangle.
   - Otherwise, it identifies it as a **scalene** triangle.
4. It prints the final classification result to the console.

## How to compile

gcc source/Triangle_validator.c -o executable/Triangle_validator

## How to run

./executable/Triangle_validator

## Example

Input:
3 4 5

Output:
Please enter the lengths of the sides of the triangle.
The triangle is scalene.