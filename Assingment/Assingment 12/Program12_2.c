/*
Q.2 Check whether number contains 0 or not

Logic:
1. Accept a number from the user.
2. Extract the last digit using % operator.
3. Check whether the digit is equal to zero.
4. If zero is found, return TRUE.
5. Remove the last digit using / operator.
6. Repeat until all digits are checked.
7. If zero is not found, return FALSE.

Logic Explanation :

Input = 1018
- 1018 % 10 = 8
- 1018 / 10 = 101
- 101 % 10 = 1
- 101 / 10 = 10
- 10 % 10 = 0
Zero found, return TRUE.

Output Example:
Enter number : 1018
It Contains Zero

Enter number : 1018
It contains Zero
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkZero(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo == 0)
    {
        return TRUE;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 0)
        {
            return TRUE;
        }

        iNo = iNo / 10;
    }

    return FALSE;
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number : ");
    scanf("%d",&iValue);

    bRet = ChkZero(iValue);

    if(bRet == TRUE)
    {
        printf("It Contains Zero");
    }
    else
    {
        printf("There is no Zero");
    }

    return 0;
}