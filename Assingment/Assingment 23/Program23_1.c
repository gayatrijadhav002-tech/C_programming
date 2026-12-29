/*
Q1. Convert String to Lower Case
Question: Write a program which accept string from user and convert it into lower case.

Input:
"Marvellous Multi OS"

Output:
marvellous multi os

Formula:
If 'A' <= ch <= 'Z' -> ch = ch + 32

Logic
1. Accept string from the user.
2. Pass string to the strlwrX function.
3. Run loop till '\0'.
4. If character is Capital, add 32 to it.
5. Return.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous Multi OS".

Step 1: Accept string.
arr = "Marvellous Multi OS"

Step 2: Call the function.
strlwrX(arr)

Step 3: Check each character.
M -> 'M' + 32 = m
a -> already small -> a
r -> r
...
O -> 'O' + 32 = o
S -> 'S' + 32 = s
Space -> as it is

Capital aani Small madhe ASCII madhe 32 cha farak asto.

Output:-
Enter string: Marvellous Multi OS
Modified string is marvellous multi os
*/

#include<stdio.h>

void strlwrX(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        str++;
    }
}

int main()
{
    char arr[50];
    printf("Enter string");
    scanf(" %[^\n]s",arr);
    strlwrX(arr);
    printf("Modified string is %s",arr);
    return 0;
}