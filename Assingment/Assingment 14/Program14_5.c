/*
Q5. Difference between Summation of Factors and Non Factors
Question: Write a program which accept number from user and return difference between summation of all its factors and non factors.

Input:
12

Output:
-34 (16 - 50)

Formula:
Factor = iNo % iCnt == 0
Difference = iFactSum - iNonFactSum

Logic
1. Accept the number from the user.
2. Pass the number to the FactDiff function.
3. If number is negative, convert it to positive.
4. Take two variables iFactSum = 0 and iNonFactSum = 0.
5. Run loop from 1 to iNo - 1.
6. If iNo % iCnt == 0, add in iFactSum else add in iNonFactSum.
7. Return iFactSum - iNonFactSum.

Logic Explanation (With Example)
Suppose the user enters iNo = 12.

Step 1: Accept the number.
iValue = 12

Step 2: Call the function.
FactDiff(12)

Step 3: Calculate sums.
Factors = 1 + 2 + 3 + 4 + 6 = 16
Non Factors = 5 + 7 + 8 + 9 + 10 + 11 = 50

Step 4: Calculate difference.
Difference = 16 - 50 = -34

Step 5: Return the result.
iRet = -34

Output:-
Enter number: 12
-34
*/

#include<stdio.h>

int FactDiff(int iNo)
{
    int iCnt = 0, iFactSum = 0, iNonFactSum = 0;
    if(iNo < 0)
        iNo = -iNo;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt == 0)
            iFactSum = iFactSum + iCnt;
        else
            iNonFactSum = iNonFactSum + iCnt;
    }
    return iFactSum - iNonFactSum;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = FactDiff(iValue);
    printf("%d",iRet);
    return 0;
}