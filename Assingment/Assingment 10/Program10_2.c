/*
Q2. Calculate Area of Rectangle
Question: Write a program which accepts width and height of rectangle from user and calculates its area.

Formula:
Area = Width * Height

Logic 
1. Accept width from the user.
2. Accept height from the user.
3. Pass both values to the RectArea function.
4. Multiply width by height.
5. Store the result in dArea.
6. Return the calculated area.

Logic Explanation (With Example)
Suppose:
Width = 5.3
Height = 9.78

Step 1: Accept both values.
fValue1 = 5.3
fValue2 = 9.78


Step 2: Call the function.
RectArea(5.3, 9.78)


Step 3: Apply the formula.
dArea = 5.3 * 9.78
dArea = 51.834


Step 4: Return the result.
dRet = 51.834


Output
Enter width: 5.3
Enter height: 9.78
Area of rectangle is: 51.834000



*/

#include<stdio.h>

double RectArea(float fWidth, float fHeight)
{
    double dArea = 0.0;

    // Logic
    dArea = fWidth * fHeight;

    return dArea;
}

int main()
{
    float fValue1 = 0.0, fValue2 = 0.0;
    double dRet = 0.0;

    printf("Enter width:");
    scanf("%f",&fValue1);

    printf("Enter height:");
    scanf("%f",&fValue2);

    dRet = RectArea(fValue1, fValue2);

    printf("Area of rectangle is: %lf\n",dRet);

    return 0;
}