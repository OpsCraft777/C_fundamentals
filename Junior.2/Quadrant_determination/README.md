# Quadrant Determination

This C program determines which quadrant a point belongs to based on its X and Y coordinates.

## How it works
1. The program asks the user to enter the X coordinate.
2. It asks the user to enter the Y coordinate.
3. It checks the values of X and Y.
4. If both coordinates are positive, the point is in the 1st quadrant.
5. If X is negative and Y is positive, the point is in the 2nd quadrant.
6. If both coordinates are negative, the point is in the 3rd quadrant.
7. If X is positive and Y is negative, the point is in the 4th quadrant.
8. Otherwise, the point is on an axis.

## How to compile

gcc source/Quadrant_determination.c -o executable/Quadrant_determination

## How to run

./executable/Quadrant_determination

## Example

Please enter the X and Y coordinates, and we will determine which quadrant the point is in (First enter only X)

5

Now please enter the Y

3

The point is in the 1st quadrant
