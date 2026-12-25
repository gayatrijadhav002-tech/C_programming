/*
Q5. Convert Square Feet into Square Meter
Question: Write a program which accepts area in square feet and convert it into square meter.

Formula:
Square Meter = Square Feet * 0.092903

Logic:-
1. Accept area in square feet from the user.
2. Pass the area to the SquareMeter function.
3. Multiply the area by 0.092903.
4. Store the result in dMeter.
5. Return the converted area.
Logic Explanation (With Example)
Suppose the user enters Area = 5.

Step 1: Accept the area.
iValue = 5


Step 2: Call the function.
SquareMeter(5)


Step 3: Apply the formula.
dMeter = 5 * 0.092903
dMeter = 0.464515


Step 4: Return the result.
dRet = 0.464515


Output
Enter area in square feet: 5
Area in square meter is: 0.464515


Important points to remember:
Function	          Purpose
CircleArea()	    Calculates circle area
RectArea()	        Calculates rectangle area
KMtoMeter()	        Converts KM into Meter
FhtoCs()	        Converts Fahrenheit into Celsius
SquareMeter()	    Converts Square Feet into Square Meter


*/

#include<stdio.h>

double SquareMeter(int iValue)
{
    double dMeter = 0.0;

    // Logic
    dMeter = iValue * 0.092903;

    return dMeter;
}

int main()
{
    int iValue = 0;
    double dRet = 0.0;

    printf("Enter area in square feet:");
    scanf("%d",&iValue);

    dRet = SquareMeter(iValue);

    printf("Area in square meter is: %lf\n",dRet);

    return 0;
}