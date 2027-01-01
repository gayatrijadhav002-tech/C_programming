/*
Q2. Count Small Characters
Question: Write a program which accept string from user and count number of small characters.

Input:
"Marvellous"

Output:
9

Formula:
If 'a' <= ch <= 'z' -> iCnt++

Logic
1. Accept string from the user.
2. Pass string to the CountSmall function.
3. Take iCnt = 0.
4. Run loop till '\0'.
5. If character is Small, increment iCnt.
6. Return iCnt.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous".

Step 1: Accept string.
arr = "Marvellous"

Step 2: Call the function.
CountSmall(arr)

Step 3: Check characters.
M -> Capital -> Skip
a -> Small -> iCnt = 1
r -> 2
v -> 3
e -> 4
l -> 5
l -> 6
o -> 7
u -> 8
s -> 9

Step 4: Return the result.
iRet = 9

Output:-
Enter string: Marvellous
9
*/

#include<stdio.h>

int CountSmall(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main()
{
    char arr[50];
    int iRet = 0;
    printf("Enter string");
    scanf("%[^\n]s",arr);
    iRet = CountSmall(arr);
    printf("%d",iRet);
    return 0;
}