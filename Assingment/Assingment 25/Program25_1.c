/*
Q1. Check Alphabet or Not
Question: Accept Character from user and check whether it is alphabet or not (A-Z a-z).

Input:
F

Output:
TRUE

Input:
&

Output:
FALSE

Formula:
(ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')

Logic
1. Accept character from the user.
2. Pass character to the ChkAlpha function.
3. If ch is between 'A' to 'Z' OR 'a' to 'z', return TRUE.
4. Else return FALSE.

Logic Explanation (With Example)
Suppose the user enters ch = 'F'.

Step 1: Accept character.
cValue = 'F'

Step 2: Call the function.
ChkAlpha('F')

Step 3: Check condition.
'F' >= 'A' && 'F' <= 'Z' -> TRUE
Mhanun return TRUE.

If user enters '&', '&' kontyach range madhe yet nahi mhanun FALSE yeto.

Output:-
Enter the character: F
It is Character
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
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
    bRet = ChkAlpha(cValue);
    if(bRet == TRUE)
        printf("It is Character");
    else
        printf("It is not a Character");
    return 0;
}