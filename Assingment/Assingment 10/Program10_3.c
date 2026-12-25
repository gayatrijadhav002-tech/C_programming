/*
Q3. Convert Kilometer into Meter
Question: Write a program which accepts distance in kilometre and convert it into meter.

Formula:
Meter = Kilometer * 1000

Logic :-
1. Accept distance in kilometres from the user.
2. Pass the distance to the KMtoMeter function.
3. Multiply the distance by 1000.
4. Store the result in iMeter.
5. Return the converted distance.
Logic Explanation (With Example)
Suppose the user enters Distance = 5.

Step 1: Accept the distance.
iValue = 5


Step 2: Call the function.
KMtoMeter(5)


Step 3: Apply the formula.
iMeter = 5 * 1000
iMeter = 5000


Step 4: Return the result.
iRet = 5000


Output:
Enter distance: 5
Distance in meter is: 5000

*/

#include<stdio.h>

int KMtoMeter(int iNo)
{
    int iMeter = 0;

    // Logic
    iMeter = iNo * 1000;

    return iMeter;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter distance:");
    scanf("%d",&iValue);

    iRet = KMtoMeter(iValue);

    printf("Distance in meter is: %d\n",iRet);

    return 0;
}