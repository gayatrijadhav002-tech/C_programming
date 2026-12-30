/*
Q1. Check Character Present or Not
Question: Write a program which accept string from user and accept one character. Check whether that character is present in string or not.

Input:
"Marvellous Multi OS"
e

Output:
TRUE

Input:
"Marvellous Multi OS"
W

Output:
FALSE

Formula:
If *str == ch -> TRUE

Logic
1. Accept string and character from the user.
2. Pass both to the ChkChar function.
3. Run loop till '\0'.
4. If any character matches with ch, return TRUE.
5. If loop ends, return FALSE.

Logic Explanation (With Example)
Suppose str = "Marvellous Multi OS", ch = 'e'.

Step 1: Accept string and character.
arr = "Marvellous Multi OS", cValue = 'e'

Step 2: Call the function.
ChkChar(arr, 'e')

Step 3: Check characters.
M -> No
a -> No
r -> No
v -> No
e -> Yes -> return TRUE

If ch = 'W', kontech character match hot nahi mhanun FALSE yeto.

Output:-
Enter string: Marvellous Multi OS
Enter the character: e
Character found
*/

#include<stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkChar(char *str, char ch)
{
    while(*str != '\0')
    {
        if(*str == ch)
            return TRUE;
        str++;
    }
    return FALSE;
}

int main()
{
    char arr[50];
    char cValue;
    BOOL bRet = FALSE;
    printf("Enter string");
    scanf("%[^\n]s",arr);
    printf("Enter the character");
    scanf(" %c",&cValue);
    bRet = ChkChar(arr, cValue);
    if(bRet == TRUE)
        printf("Character found");
    else
        printf("Character not found");
    return 0;
}