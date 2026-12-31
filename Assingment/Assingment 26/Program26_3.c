/*
Q3. Display Range of Characters
Question: Accept character from user. If it is capital then display all the characters from the input characters till Z. If input character is small then print all the characters in reverse order till a. In other cases return directly.

Input:
Q

Output:
Q  R  S  T  U  V  W  X  Y  Z

Input:
m

Output:
m  l  k  j  i  h  g  f  e  d  c  b  a

Input:
8

Output:
(blank)

Formula:
Capital -> Loop ch to 'Z', Small -> Loop ch to 'a' reverse

Logic
1. Accept character from the user.
2. Pass character to the Display function.
3. If ch is Capital, run loop from ch to 'Z'.
4. If ch is Small, run loop from ch to 'a' in reverse.
5. Else return directly.

Logic Explanation (With Example)
Suppose the user enters ch = 'Q'.

Step 1: Accept character.
cValue = 'Q'

Step 2: Call the function.
Display('Q')

Step 3: Check condition.
'Q' is Capital, mhanun loop 'Q' pasun 'Z' paryant.
Print Q R S T U V W X Y Z

If user enters 'm', 'm' is Small, mhanun loop 'm' pasun 'a' paryant ulta.
Print m l k j i h g f e d c b a
If user enters '8', kontich condition nahi mhanun kahich print hot nahi.

Output:-
Enter the character: Q
Q  R  S  T  U  V  W  X  Y  Z
*/

#include<stdio.h>

void Display(char ch)
{
    char cCnt = '\0';
    if(ch >= 'A' && ch <= 'Z')
    {
        for(cCnt = ch; cCnt <= 'Z'; cCnt++)
        {
            printf("%c\t", cCnt);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(cCnt = ch; cCnt >= 'a'; cCnt--)
        {
            printf("%c\t", cCnt);
        }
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