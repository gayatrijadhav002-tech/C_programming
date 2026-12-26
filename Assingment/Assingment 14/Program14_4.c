/*
Q4. Summation of All Non Factors
Question: Write a program which accept number from user and return summation of all its non factors.

Input:
12

Output:
50

Formula:
Non Factor = iNo % iCnt != 0
iSum = iSum + iCnt

Logic
1. Accept the number from the user.
2. Pass the number to the SumNonFact function.
3. If number is negative, convert it to positive.
4. Initialize iSum = 0.
5. Run loop from 1 to iNo - 1.
6. If iNo % iCnt != 0, add iCnt in iSum.
7. Return iSum.

Logic Explanation (With Example)
Suppose the user enters iNo = 12.

Step 1: Accept the number.
iValue = 12

Step 2: Call the function.
SumNonFact(12)

Step 3: Add non factors.
5 + 7 + 8 + 9 + 10 + 11 = 50

Step 4: Return the result.
iRet = 50

Output:-
Enter number: 12
50
*/

#include<stdio.h>

int SumNonFact(int iNo)
{
    int iCnt = 0, iSum = 0;
    if(iNo < 0)
        iNo = -iNo;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
            iSum = iSum + iCnt;
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = SumNonFact(iValue);
    printf("%d",iRet);
    return 0;
}