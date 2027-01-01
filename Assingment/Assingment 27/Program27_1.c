/*
Q1. Count Capital Characters
Question: Write a program which accept string from user and count number of capital characters.

Input:
"Marvellous Multi OS"

Output:
4

Formula:
If 'A' <= ch <= 'Z' -> iCnt++

Logic
1. Accept string from the user.
2. Pass string to the CountCapital function.
3. Take iCnt = 0.
4. Run loop till '\0'.
5. If character is Capital, increment iCnt.
6. Return iCnt.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous Multi OS".

Step 1: Accept string.
arr = "Marvellous Multi OS"

Step 2: Call the function.
CountCapital(arr)

Step 3: Check characters.
M -> Capital -> iCnt = 1
a, r, v, e, l, l, o, u, s -> Small
Space -> Skip
M (Multi) -> Capital -> iCnt = 2
O (OS) -> Capital -> iCnt = 3
S (OS) -> Capital -> iCnt = 4

Step 4: Return the result.
iRet = 4

Output:-
Enter string: Marvellous Multi OS
4
*/

#include<stdio.h>

int CountCapital(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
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
    iRet = CountCapital(arr);
    printf("%d",iRet);
    return 0;
}