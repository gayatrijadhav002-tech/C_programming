/*
Q2. Check Greater than 100
Question: Write a program which accept one number from user and check whether that number is greater than 100 or not.

Input:
101

Output:
Greater

Input:
39

Output:
Smaller

Formula:
iNo > 100

Logic
1. Accept the number from the user.
2. Pass the number to the ChkGreater function.
3. If number > 100, return TRUE else return FALSE.
4. In main, if bRet == TRUE print Greater else print Smaller.

Logic Explanation (With Example)
Suppose the user enters iNo = 101.

Step 1: Accept the number.
iValue = 101

Step 2: Call the function.
ChkGreater(101)

Step 3: Check condition.
101 > 100 -> TRUE -> return 1

Step 4: In main.
if(bRet == TRUE) -> Print Greater

If user enters 39, 39 > 100 -> FALSE -> Print Smaller

Output:-
Please enter number: 101
Greater
*/

#include<stdio.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL ChkGreater(int iNo)
{
    if(iNo > 100)
        return TRUE;
    else
        return FALSE;
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;
    printf("Please enter number");
    scanf("%d",&iValue);
    bRet = ChkGreater(iValue);
    if(bRet == TRUE)
    {
        printf("Greater");
    }
    else
    {
        printf("Smaller");
    }
    return 0;
}