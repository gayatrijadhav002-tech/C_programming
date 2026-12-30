/*
Q3. First Occurrence Index
Question: Write a program which accept string from user and accept one character. Return index of first occurrence of that character.

Input:
"Marvellous Multi OS"
M

Output:
0

Input:
"Marvellous Multi OS"
e

Output:
4

Input:
"Marvellous Multi OS"
W

Output:
-1

Formula:
iCnt = 0, If *str == ch -> return iCnt

Logic
1. Accept string and character from the user.
2. Pass both to the FirstChar function.
3. Take iCnt = 0.
4. Run loop till '\0'.
5. If character matches, return iCnt.
6. Else increment iCnt.
7. If not found, return -1.

Logic Explanation (With Example)
Suppose str = "Marvellous Multi OS", ch = 'e'.

Step 1: Accept string and character.
arr = "Marvellous Multi OS", cValue = 'e'

Step 2: Call the function.
FirstChar(arr, 'e')

Step 3: Check with Index.
0:M -> No
1:a -> No
2:r -> No
3:v -> No
4:e -> Yes -> return 4

M ha 0 var aahe mhanun 0 yeto, W kuthech nahi mhanun -1 yeto.

Output:-
Enter string: Marvellous Multi OS
Enter the character: e
Character location is 4
*/

#include<stdio.h>

int FirstChar(char *str, char ch)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ch)
            return iCnt;
        str++;
        iCnt++;
    }
    return -1;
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
    iRet = FirstChar(arr, cValue);
    printf("Character location is %d",iRet);
    return 0;
}