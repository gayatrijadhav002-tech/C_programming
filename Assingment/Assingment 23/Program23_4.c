/*
Q4. Display Only Digits
Question: Write a program which accept string from user and display only digits from that string.

Input:
"marve89llous121"

Output:
89121

Input:
"Demo"

Output:
(blank)

Formula:
If '0' <= ch <= '9' -> Print ch

Logic
1. Accept string from the user.
2. Pass string to the DisplayDigit function.
3. Run loop till '\0'.
4. If character is between '0' to '9', print it.
5. Return.

Logic Explanation (With Example)
Suppose the user enters str = "marve89llous121".

Step 1: Accept string.
arr = "marve89llous121"

Step 2: Call the function.
DisplayDigit(arr)

Step 3: Check each character.
m, a, r, v, e -> Skip
8 -> Digit -> Print 8
9 -> Digit -> Print 9
l, l, o, u, s -> Skip
1 -> Print 1
2 -> Print 2
1 -> Print 1

Output:-
Enter string: marve89llous121
89121
*/

#include<stdio.h>

void DisplayDigit(char *str)
{
    while(*str != '\0')
    {
        if(*str >= '0' && *str <= '9')
        {
            printf("%c",*str);
        }
        str++;
    }
}

int main()
{
    char arr[50];
    printf("Enter string");
    scanf(" %[^\n]s",arr);
    DisplayDigit(arr);
    return 0;
}