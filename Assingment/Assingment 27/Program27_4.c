/*
Q4. Check Vowels Present or Not
Question: Write a program which accept string from user and check whether it contains vowels in it or not.

Input:
"marvellous"

Output:
TRUE

Input:
"Demo"

Output:
TRUE

Input:
"xyz"

Output:
FALSE

Formula:
ch == 'a' || 'e' || 'i' || 'o' || 'u' || 'A' || 'E' || 'I' || 'O' || 'U'

Logic
1. Accept string from the user.
2. Pass string to the ChkVowel function.
3. Run loop till '\0'.
4. If any character is vowel, return TRUE.
5. If loop ends, return FALSE.

Logic Explanation (With Example)
Suppose the user enters str = "marvellous".

Step 1: Accept string.
arr = "marvellous"

Step 2: Call the function.
ChkVowel(arr)

Step 3: Check characters.
m -> No
a -> Vowel -> return TRUE

If str = "xyz", x, y, z kontach vowel nahi mhanun FALSE yeto.

Output:-
Enter string: marvellous
Contains Vowel
*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while(*str != '\0')
    {
        if(*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
           *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            return TRUE;
        }
        str++;
    }
    return FALSE;
}

int main()
{
    char arr[50];
    BOOL bRet = FALSE;
    printf("Enter string");
    scanf("%[^\n]s",arr);
    bRet = ChkVowel(arr);
    if(bRet == TRUE)
        printf("Contains Vowel");
    else
        printf("There is no Vowel");
    return 0;
}