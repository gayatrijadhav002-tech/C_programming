/*
Q5. Calculate Percentage
Question: Write a program which accept total marks & obtained marks from user and calculate percentage.

Input:
1000  745

Output:
74.5%

Formula:
Percentage = (Obtained * 100.0) / Total

Logic
1. Accept total marks and obtained marks from the user.
2. Pass both to the Percentage function.
3. If total marks is 0, return 0 to avoid divide by zero.
4. Calculate (Obtained * 100.0) / Total.
5. Return the percentage in float.

Logic Explanation (With Example)
Suppose the user enters Total = 1000, Obtained = 745.

Step 1: Accept marks.
iValue1 = 1000, iValue2 = 745

Step 2: Call the function.
Percentage(1000, 745)

Step 3: Calculate.
Percentage = (745 * 100.0) / 1000
Percentage = 74500.0 / 1000
Percentage = 74.5

Step 4: Return the result.
fRet = 74.5

Output:-
Please enter total marks: 1000
Please enter obtained marks: 745
74.5%
*/

#include<stdio.h>

float Percentage(int iTotal, int iObtained)
{
    float fPer = 0.0;
    if(iTotal == 0)
        return 0.0;

    fPer = (iObtained * 100.0) / iTotal;
    return fPer;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    float fRet = 0.0;
    printf("Please enter total marks");
    scanf("%d",&iValue1);
    printf("Please enter obtained marks");
    scanf("%d",&iValue2);
    fRet = Percentage(iValue1, iValue2);
    printf("%f",fRet);
    return 0;
}