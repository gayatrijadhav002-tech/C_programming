/*
Q3. Toggle Case
Question: Write a program which accept string from user and toggle the case.

Input:
"Marvellous Multi OS"

Output:
mARVELLOUS mULTI os

Formula:
If Capital -> +32, If Small -> -32

Logic
1. Accept string from the user.
2. Pass string to the strtogglex function.
3. Run loop till '\0'.
4. If character is Capital, add 32. If Small, subtract 32.
5. Return.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous Multi OS".

Step 1: Accept string.
arr = "Marvellous Multi OS"

Step 2: Call the function.
strtogglex(arr)

Step 3: Check each character.
M (Capital) -> +32 = m
a (Small) -> -32 = A
r (Small) -> -32 = R
...
O (Capital) -> +32 = o
S (Capital) -> +32 = s

Capital cha Small hoto, Small cha Capital hoto.

Output:-
Enter string: Marvellous Multi OS
Modified string is mARVELLOUS mULTI os
*/

#include<stdio.h>

void strtogglex(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        else if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        str++;
    }
}

int main()
{
    char arr[50];
    printf("Enter string");
    scanf(" %[^\n]s",arr);
    strtogglex(arr);
    printf("Modified string is %s",arr);
    return 0;
}