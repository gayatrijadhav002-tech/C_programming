/*
Q2. Check Capital or Not
Question: Accept Character from user and check whether it is capital or not (A-Z).

Input:
F

Output:
TRUE

Input:
d

Output:
FALSE

Formula:
ch >= 'A' && ch <= 'Z'

Logic
1. Accept character from the user.
2. Pass character to the ChkCapital function.
3. If ch is between 'A' to 'Z', return TRUE.
4. Else return FALSE.

Logic Explanation (With Example)
Suppose the user enters ch = 'F'.

Step 1: Accept character.
cValue = 'F'

Step 2: Call the function.
ChkCapital('F')

Step 3: Check condition.
'F' >= 'A' && 'F' <= 'Z' -> TRUE -> return TRUE.

If user enters 'd', 'd' Capital range madhe nahi mhanun FALSE yeto.

Output:-
Enter the character: F
It is Capital Character
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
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
    bRet = ChkCapital(cValue);
    if(bRet == TRUE)
        printf("It is Capital Character");
    else
        printf("It is not a Capital Character");
    return 0;
}