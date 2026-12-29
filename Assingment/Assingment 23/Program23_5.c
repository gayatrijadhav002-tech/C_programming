/*
Q5. Count White Spaces
Question: Write a program which accept string from user and count number of white spaces.

Input:
"Marvellous Infosystems by Piyush Manohar Khairnar"

Output:
5

Formula:
If ch == ' ' -> iCount++

Logic
1. Accept string from the user.
2. Pass string to the CountWhite function.
3. Take iCount = 0.
4. Run loop till '\0'.
5. If character is space ' ', increment iCount.
6. Return iCount.

Logic Explanation (With Example)
Suppose the user enters str = "Marvellous Infosystems".

Step 1: Accept string.
arr = "Marvellous Infosystems"

Step 2: Call the function.
CountWhite(arr)

Step 3: Check each character.
Marvellous -> No space
' ' -> Space -> iCount = 1
Infosystems -> No space

Step 4: Return the result.
iRet = 1

Output:-
Enter string: Marvellous Infosystems
1
*/

#include<stdio.h>

int CountWhite(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int main()
{
    char arr[50];
    int iRet = 0;
    printf("Enter string");
    scanf(" %[^\n]s",arr);
    iRet = CountWhite(arr);
    printf("%d",iRet);
    return 0;
}