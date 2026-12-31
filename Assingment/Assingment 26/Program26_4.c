/*
Q4. Check Special Symbol or Not
Question: Accept Character from user and check whether it is special symbol or not (!, @, #, $, %, ^, &, *).

Input:
%

Output:
TRUE

Input:
d

Output:
FALSE

Formula:
ch == '!' || ch == '@' || ch == '#' || ch == '$' || ch == '%' || ch == '^' || ch == '&' || ch == '*'

Logic
1. Accept character from the user.
2. Pass character to the ChkSpecial function.
3. If ch is any one of ! @ # $ % ^ & *, return TRUE.
4. Else return FALSE.

Logic Explanation (With Example)
Suppose the user enters ch = '%'.

Step 1: Accept character.
cValue = '%'

Step 2: Call the function.
ChkSpecial('%')

Step 3: Check condition.
'%' == '%' -> TRUE -> return TRUE.

If user enters 'd', 'd' kontyach special symbol madhe yet nahi mhanun FALSE yeto.

Output:-
Enter the character: %
It is special Character
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if(ch == '!' || ch == '@' || ch == '#' || ch == '$' || ch == '%' || ch == '^' || ch == '&' || ch == '*')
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
    bRet = ChkSpecial(cValue);
    if(bRet == TRUE)
        printf("It is special Character");
    else
        printf("It is not a special Character");
    return 0;
}