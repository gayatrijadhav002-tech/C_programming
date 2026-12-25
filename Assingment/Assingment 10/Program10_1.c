/*
Q1. Calculate Area of Circle
Question: Write a program which accepts radius of circle from user and calculates its area.

Formula:
Area = 3.14 * Radius * Radius

Logic 
1. Accept the radius from the user.
2. Pass the radius to the CircleArea function.
3. Multiply 3.14 by radius and radius.
4. Store the result in dArea.
5. Return the calculated area.
Logic Explanation (With Example)
Suppose the user enters Radius = 5.3.

Step 1: Accept the radius.
fValue = 5.3

Step 2: Call the function.
CircleArea(5.3)

Step 3: Apply the formula.
dArea = 3.14 * 5.3 * 5.3
dArea = 88.2026

Step 4: Return the result.
dRet = 88.2026

Output:-
Enter radius: 5.3
Area of circle is: 88.202600

*/


#include<stdio.h>

double CircleArea(float fRadius)
{
    double dArea = 0.0;

    // Logic
    dArea = 3.14 * fRadius * fRadius;

    return dArea;
}

int main()
{
    float fValue = 0.0;
    double dRet = 0.0;

    printf("Enter radius:");
    scanf("%f",&fValue);

    dRet = CircleArea(fValue);

    printf("Area of circle is: %lf\n",dRet);

    return 0;
}