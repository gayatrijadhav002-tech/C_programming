/*
Q3. Check Digit or Not
Question: Accept Character from user and check whether it is digit or not (0-9).

Input:
7

Output:
TRUE

Input:
d

Output:
FALSE

Formula:
ch >= '0' && ch <= '9'

Logic
1. Accept character from the user.
2. Pass character to the ChkDigit function.
3. If ch is between '0' to '9', return TRUE.
4. Else return FALSE.

Logic Explanation (With Example)
Suppose the user enters ch = '7'.

Step 1: Accept character.
cValue = '7'

Step 2: Call the function.
ChkDigit('7')

Step 3: Check condition.
'7' >= '0' && '7' <= '9' -> TRUE -> return TRUE.

If user enters 'd', 'd' Digit range madhe nahi mhanun FALSE yeto.

Output:-
Enter the character: 7
It is Digit
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if(ch >= '0' && ch <= '9')
        return TRUE;
    else
        return FALSE;
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;
    printf("Enter the character");
    scanf("%c",&cValue);
    bRet = ChkDigit(cValue);
    if(bRet == TRUE)
        printf("It is Digit");
    else
        printf("It is not a Digit");
    return 0;
}