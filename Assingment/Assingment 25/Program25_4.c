/*
Q4. Check Small Case or Not
Question: Accept Character from user and check whether it is small case or not (a-z).

Input:
g

Output:
TRUE

Input:
D

Output:
FALSE

Formula:
ch >= 'a' && ch <= 'z'

Logic
1. Accept character from the user.
2. Pass character to the ChkSmall function.
3. If ch is between 'a' to 'z', return TRUE.
4. Else return FALSE.

Logic Explanation (With Example)
Suppose the user enters ch = 'g'.

Step 1: Accept character.
cValue = 'g'

Step 2: Call the function.
ChkSmall('g')

Step 3: Check condition.
'g' >= 'a' && 'g' <= 'z' -> TRUE -> return TRUE.

If user enters 'D', 'D' Small range madhe nahi mhanun FALSE yeto.

Output:-
Enter the character: g
It is Small case Character
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSmall(char ch)
{
    if(ch >= 'a' && ch <= 'z')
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
    bRet = ChkSmall(cValue);
    if(bRet == TRUE)
        printf("It is Small case Character");
    else
        printf("It is not a Small case Character");
    return 0;
}