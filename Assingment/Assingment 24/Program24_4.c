/*
Q4. Last Occurrence Index
Question: Write a program which accept string from user and accept one character. Return index of last occurrence of that character.

Input:
"Marvellous Multi OS"
M

Output:
11

Input:
"Marvellous Multi OS"
W

Output:
-1

Input:
"Marvellous Multi OS"
e

Output:
4

Formula:
iCnt = 0, iPos = -1, If *str == ch -> iPos = iCnt

Logic
1. Accept string and character from the user.
2. Pass both to the LastChar function.
3. Take iCnt = 0 and iPos = -1.
4. Run loop till '\0'.
5. If character matches, store iCnt in iPos.
6. Return iPos.

Logic Explanation (With Example)
Suppose str = "Marvellous Multi OS", ch = 'M'.

Step 1: Accept string and character.
arr = "Marvellous Multi OS", cValue = 'M'

Step 2: Call the function.
LastChar(arr, 'M')

Step 3: Check with Index.
0:M -> iPos = 0
11:M (Multi) -> iPos = 11 (Overwrite hoto)
Baki kuthe M nahi.

Step 4: Return the result.
iRet = 11

First madhe thambaycha nahi, shevat paryant jaycha, mhanun Last yeto.

Output:-
Enter string: Marvellous Multi OS
Enter the character: M
Character location is 11
*/

#include<stdio.h>

int LastChar(char *str, char ch)
{
    int iCnt = 0, iPos = -1;
    while(*str != '\0')
    {
        if(*str == ch)
            iPos = iCnt;
        str++;
        iCnt++;
    }
    return iPos;
}

int main()
{
    char arr[50];
    char cValue;
    int iRet = 0;
    printf("Enter string");
    scanf("%[^\n]s",arr);
    printf("Enter the character");
    scanf(" %c",&cValue);
    iRet = LastChar(arr, cValue);
    printf("Character location is %d",iRet);
    return 0;
}