# ATM 

This C program calculates and dispenses the optimal breakdown of 10,000, 5,000, and 1,000 dram banknotes for a given withdrawal amount entered by the user.

## How it works
1. The program prompts the user to enter the desired amount for the ATM withdrawal.
2. It divides the amount by 10,000 to determine the maximum number of 10,000-dram banknotes.
3. It uses the modulo operator on the remainder to calculate the required 5,000-dram and 1,000-dram banknotes respectively.
4. It checks each banknote count and prints out only the denominations that are greater than zero.

## How to compile

gcc source/AtmNotes.c -o executable/AtmNotes

## How to run

./executable/AtmNotes

## Example

Input:
27000

Output:
Please enter the amount you want to subtract.
(Keep in mind that the ATM dispenses only 10.000, 5.000, and 1.000 dram banknotes.)
Based on the amount you entered, you were provided with:
2 piece of a 10.000-dram banknote
1 piece of a 5.000-dram banknote
2 piece of a 1.000-dram banknote
Thank you.