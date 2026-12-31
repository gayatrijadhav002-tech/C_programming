/*
Q2. Toggle Single Character
Question: Accept character from user. If character is small display its corresponding capital character, and if it is capital then display its corresponding small. In other cases display as it is.

Input:
Q

Output:
q

Input:
m

Output:
M

Input:
4

Output:
4

Formula:
Capital -> +32, Small -> -32

Logic
1. Accept character from the user.
2. Pass character to the Display function.
3. If ch is Capital, add 32.
4. If ch is Small, subtract 32.
5. Else print as it is.

Logic Explanation (With Example)
Suppose the user enters ch = 'Q'.

Step 1: Accept character.
cValue = 'Q'

Step 2: Call the function.
Display('Q')

Step 3: Check condition.
'Q' is Capital, mhanun 'Q' + 32 = 'q' -> Print q

If user enters 'm', 'm' is Small, mhanun 'm' - 32 = 'M' -> Print M.
If user enters '4', kontich condition nahi mhanun 4 ch print hoto.

Output:-
Enter the character: Q
q
*/

#include<stdio.h>

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        printf("%c", ch + 32);
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        printf("%c", ch - 32);
    }
    else
    {
        printf("%c", ch);
    }
}

int main()
{
    char cValue = '\0';
    printf("Enter the character");
    scanf("%c",&cValue);
    Display(cValue);
    return 0;
}