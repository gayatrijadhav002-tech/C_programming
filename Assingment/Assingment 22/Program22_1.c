/*
Q1. Pattern - A B C D E
Question: Accept number from user and display below pattern.

Input:
5

Output:
A  B  C  D  E

Formula:
Ch = 'A' + i - 1

Logic
1. Accept the number from the user.
2. Pass the number to the Pattern function.
3. Run loop from i = 1 to iNo.
4. Print character 'A' + i - 1.
5. Return.

Logic Explanation (With Example)
Suppose the user enters iNo = 5.

Step 1: Accept the number.
iValue = 5

Step 2: Call the function.
Pattern(5)

Step 3: Loop.
i=1 -> 'A' + 0 = A
i=2 -> 'A' + 1 = B
i=3 -> 'A' + 2 = C
i=4 -> 'A' + 3 = D
i=5 -> 'A' + 4 = E

Output:-
Enter number of elements: 5
A  B  C  D  E
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%c\t", 'A' + iCnt - 1);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number of elements");
    scanf("%d",&iValue);
    Pattern(iValue);
    return 0;
}