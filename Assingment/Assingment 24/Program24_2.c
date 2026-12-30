/*
Q2. Frequency of Character
Question: Write a program which accept string from user and accept one character. Return frequency of that character.

Input:
"Marvellous Multi OS"
M

Output:
2

Input:
"Marvellous Multi OS"
W

Output:
0

Formula:
If *str == ch -> iCount++

Logic
1. Accept string and character from the user.
2. Pass both to the CountChar function.
3. Take iCount = 0.
4. Run loop till '\0'.
5. If character matches with ch, increment iCount.
6. Return iCount.

Logic Explanation (With Example)
Suppose str = "Marvellous Multi OS", ch = 'M'.

Step 1: Accept string and character.
arr = "Marvellous Multi OS", cValue = 'M'

Step 2: Call the function.
CountChar(arr, 'M')

Step 3: Check characters.
M at 0 -> iCount = 1
M at 11 (Multi) -> iCount = 2
Baki kuthe M nahi.

Step 4: Return the result.
iRet = 2

Output:-
Enter string: Marvellous Multi OS
Enter the character: M
Character frequency is 2
*/

#include<stdio.h>

int CountChar(char *str, char ch)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ch)
            iCount++;
        str++;
    }
    return iCount;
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
    iRet = CountChar(arr, cValue);
    printf("Character frequency is %d",iRet);
    return 0;
}