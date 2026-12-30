/*
Q5. Reverse String In Place
Question: Write a program which accept string from user reverse that string in place.

Input:
"abcd"

Output:
"dcba"

Input:
"abba"

Output:
"abba"

Formula:
Start = 0, End = Length - 1, Swap Start and End

Logic
1. Accept string from the user.
2. Pass string to the StrRevX function.
3. Find length, take iStart = 0, iEnd = Length - 1.
4. While iStart < iEnd, swap characters.
5. Increment iStart, decrement iEnd.
6. Return.

Logic Explanation (With Example)
Suppose str = "abcd".

Step 1: Accept string.
arr = "abcd"

Step 2: Call the function.
StrRevX(arr)

Step 3: Swap.
Length = 4, iStart = 0, iEnd = 3
a <-> d -> dbca
iStart = 1, iEnd = 2
b <-> c -> dcba
iStart = 2, iEnd = 1 -> Stop

"abba" madhe pan hech hote, mhanun "abba" ch rahto.

Output:-
Enter string: abcd
Modified string is dcba
*/

#include<stdio.h>

void StrRevX(char *str)
{
    char *start = str;
    char *end = str;
    char cTemp;
    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(start < end)
    {
        cTemp = *start;
        *start = *end;
        *end = cTemp;
        start++;
        end--;
    }
}

int main()
{
    char arr[50];
    printf("Enter string");
    scanf("%[^\n]s",arr);
    StrRevX(arr);
    printf("Modified string is %s",arr);
    return 0;
}