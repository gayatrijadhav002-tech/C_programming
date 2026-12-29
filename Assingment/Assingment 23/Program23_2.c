/*
Q2. Convert String to Upper Case
Question: Write a program which accept string from user and convert it into upper case.

Input:
"Marvellous Multi OS"

Output:
MARVELLOUS MULTI OS

Formula:
If 'a' <= ch <= 'z' -> ch = ch - 32

Logic
1. Accept string from the user.
2. Pass string to the struprX function.
3. Run loop till '\0'.
4. If character is Small, subtract 32 from it.
5. Return.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous Multi OS".

Step 1: Accept string.
arr = "Marvellous Multi OS"

Step 2: Call the function.
struprX(arr)

Step 3: Check each character.
M -> already Capital -> M
a -> 'a' - 32 = A
r -> 'r' - 32 = R
...
o -> 'o' - 32 = O
s -> 's' - 32 = S

Output:-
Enter string: Marvellous Multi OS
Modified string is MARVELLOUS MULTI OS
*/

#include<stdio.h>

void struprX(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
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
    struprX(arr);
    printf("Modified string is %s",arr);
    return 0;
}