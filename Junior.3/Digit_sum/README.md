# Digit Sum  

This C program prompts the user to enter a positive three-digit number, validates the input using a do-while loop, extracts the individual digits (hundreds, tens, and ones) using division and modulo operators, and computes and prints their sum.

## How it works
1. The program enters a validation loop, prompting the user to input a positive three-digit number (between 100 and 999).
2. If the entered number is out of range, it displays an error message and asks for input again.
3. Once a valid number is received, it isolates the hundreds digit by integer division by 100, the tens digit using modulo and division, and the ones digit using the modulo operator (`% 10`).
4. It adds the three digits together and prints out the final sum.

## How to compile

gcc source/Three_digit_sum.c -o executable/Three_digit_sum

## How to run

./executable/Three_digit_sum

## Example

Input:
456

Output:
Please enter a positive three-digit number.
The sum of the individual digits of the number you entered is 15.