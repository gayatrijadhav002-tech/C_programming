/*
Q1. Multiplication of Factors
Question: Write a program which accept number from user and display its multiplication of factors.

Input:
12

Output:
144 (1 * 2 * 3 * 4 * 6)

Formula:
Factor = iNo % iCnt == 0
iMult = iMult * iCnt

Logic
1. Accept the number from the user.
2. Pass the number to the MultFact function.
3. If number is negative, convert it to positive.
4. Initialize iMult = 1.
5. Run loop from 1 to iNo / 2.
6. If iNo % iCnt == 0, then multiply iCnt in iMult.
7. Return the multiplication.

Logic Explanation (With Example)
Suppose the user enters iNo = 12.

Step 1: Accept the number.
iValue = 12

Step 2: Call the function.
MultFact(12)

Step 3: Check factors.
1 -> 12 % 1 == 0 -> iMult = 1 * 1 = 1
2 -> 12 % 2 == 0 -> iMult = 1 * 2 = 2
3 -> 12 % 3 == 0 -> iMult = 2 * 3 = 6
4 -> 12 % 4 == 0 -> iMult = 6 * 4 = 24
5 -> 12 % 5 != 0 -> Skip
6 -> 12 % 6 == 0 -> iMult = 24 * 6 = 144

Step 4: Return the result.
iRet = 144

Output:-
Enter number: 12
Output: 144
Enter number: 13
Output:1
*/

#include<stdio.h>

int MultFact(int iNo)
{
    int iCnt = 0, iMult = 1;
    if(iNo < 0)
        iNo = -iNo;

    for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
    {
        if(iNo % iCnt == 0)
            iMult = iMult * iCnt;
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = MultFact(iValue);
    printf("%d",iRet);
    return 0;
}