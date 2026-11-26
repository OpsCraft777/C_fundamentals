# Scholarship

This C program checks whether a student qualifies for a scholarship based on their GPA and age.

## How it works
1. The program asks the user to enter the student's GPA.
2. It asks the user to enter the student's age.
3. It checks whether the GPA is greater than 90.
4. It also checks whether the GPA is greater than 80 and the student's age is less than 20.
5. If either condition is true, it displays "You get a scholarship".
6. Otherwise, it displays "You aren't getting a scholarship".

## How to compile

gcc source/Scholarship.c -o executable/Scholarship

## How to run

./executable/Scholarship

## Example

Please enter the student's GPA

85

Please enter the student's age

19

You get a scholarship
