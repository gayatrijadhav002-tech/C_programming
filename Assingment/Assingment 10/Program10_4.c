/*
Q4. Convert Fahrenheit into Celsius
Question: Write a program which accepts temperature in Fahrenheit and convert it into Celsius.

Formula:
Celsius = (Fahrenheit - 32) * (5.0 / 9.0)

Logic 
1. Accept temperature in Fahrenheit from the user.
2. Pass the temperature to the FhtoCs function.
3. Subtract 32 from the Fahrenheit temperature.
4. Multiply the result by 5.0/9.0.
5. Store the Celsius value in dCelsius.
6. Return the calculated temperature.

Logic Explanation (With Example)
Suppose the user enters Fahrenheit = 10.

Step 1: Accept the temperature.
fValue = 10


Step 2: Call the function.
FhtoCs(10)


Step 3: Apply the formula.
dCelsius = (10 - 32) * (5.0 / 9.0)
dCelsius = -22 * 0.555555
dCelsius = -12.2222


Step 4: Return the result.
dRet = -12.2222


Output:
Enter temperature in Fahrenheit: 10
Temperature in Celsius is: -12.222222

*/

#include<stdio.h>

double FhtoCs(float fTemp)
{
    double dCelsius = 0.0;

    // Logic
    dCelsius = (fTemp - 32) * (5.0 / 9.0);

    return dCelsius;
}

int main()
{
    float fValue = 0.0;
    double dRet = 0.0;

    printf("Enter temperature in Fahrenheit:");
    scanf("%f",&fValue);

    dRet = FhtoCs(fValue);

    printf("Temperature in Celsius is: %lf\n",dRet);

    return 0;
}