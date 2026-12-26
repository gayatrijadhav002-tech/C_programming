/*
Q3. Check Numbers are Equal or Not
Question: Write a program which accept two numbers and check whether numbers are equal or not.

Input:
10 10

Output:
Equal

Input:
10 12

Output:
Not Equal

Formula:
iNo1 == iNo2

Logic
1. Accept two numbers from the user.
2. Pass both numbers to the ChkEqual function.
3. If iNo1 == iNo2, return TRUE else return FALSE.
4. In main, if bRet == TRUE print Equal else print Not Equal.

Logic Explanation (With Example)
Suppose the user enters iNo1 = 10, iNo2 = 10.

Step 1: Accept numbers.
iValue1 = 10, iValue2 = 10

Step 2: Call the function.
ChkEqual(10, 10)

Step 3: Check condition.
10 == 10 -> TRUE -> return 1

Step 4: In main.
if(bRet == TRUE) -> Print Equal

If user enters 10 12, 10 == 12 -> FALSE -> Print Not Equal

Output:-
Please enter two numbers: 10 10
Equal
*/

#include<stdio.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL ChkEqual(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
        return TRUE;
    else
        return FALSE;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    BOOL bRet = FALSE;
    printf("Please enter two numbers");
    scanf("%d %d",&iValue1, &iValue2);
    bRet = ChkEqual(iValue1, iValue2);
    if(bRet == TRUE)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }
    return 0;
}