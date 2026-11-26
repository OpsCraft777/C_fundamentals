# Fizz Buzz  

This C program prompts the user to enter a whole number and checks whether it is a multiple of 3, 5, or both, printing "Fizz", "Buzz", "FizzBuzz", or the number itself accordingly.

## How it works
1. The program prompts the user to enter a whole number.
2. It checks if the number is divisible by both 3 and 5 (`number % 3 == 0 && number % 5 == 0`). If true, it prints "--- FizzBuzz ---".
3. If it is divisible only by 3, it prints "--- Fizz ---".
4. If it is divisible only by 5, it prints "--- Buzz ---".
5. Otherwise, it prints the entered number itself.

## How to compile

gcc source/Fizz_buzz.c -o executable/Fizz_buzz

## How to run

./executable/Fizz_buzz

## Example

Input:
15

Output:
Please enter a whole number.
--- FizzBuzz ---