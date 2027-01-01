/*
Q3. Difference between Small and Capital
Question: Write a program which accept string from user and return difference between frequency of small characters and frequency of capital characters.

Input:
"MarvellouS"

Output:
6  (8-2)

Formula:
Difference = iSmallCnt - iCapitalCnt

Logic
1. Accept string from the user.
2. Pass string to the Difference function.
3. Take iSmallCnt = 0 and iCapitalCnt = 0.
4. Run loop till '\0'.
5. If Small, increment iSmallCnt. If Capital, increment iCapitalCnt.
6. Return iSmallCnt - iCapitalCnt.

Logic Explanation (With Example)
Suppose the user enters str = "MarvellouS".

Step 1: Accept string.
arr = "MarvellouS"

Step 2: Call the function.
Difference(arr)

Step 3: Check characters.
M -> Capital -> iCapitalCnt = 1
a, r, v, e, l, l, o, u -> Small -> iSmallCnt = 8
S -> Capital -> iCapitalCnt = 2

Step 4: Calculate difference.
Difference = 8 - 2 = 6

Step 5: Return the result.
iRet = 6

Output:-
Enter string: MarvellouS
6
*/

#include<stdio.h>

int Difference(char *str)
{
    int iSmallCnt = 0, iCapitalCnt = 0;
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iSmallCnt++;
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCapitalCnt++;
        }
        str++;
    }
    return iSmallCnt - iCapitalCnt;
}

int main()
{
    char arr[50];
    int iRet = 0;
    printf("Enter string");
    scanf("%[^\n]s",arr);
    iRet = Difference(arr);
    printf("%d",iRet);
    return 0;
}