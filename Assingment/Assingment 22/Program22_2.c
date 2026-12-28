/*
Q2. Pattern - 5 # 4 # 3 # 2 # 1 #
Question: Accept number from user and display below pattern.

Input:
5

Output:
5  #  4  #  3  #  2  #  1  #

Formula:
Loop i = iNo to 1, Print i, Print #

Logic
1. Accept the number from the user.
2. Pass the number to the Pattern function.
3. Run loop from i = iNo to 1 in reverse.
4. Print i, then print #.
5. Return.

Logic Explanation (With Example)
Suppose the user enters iNo = 5.

Step 1: Accept the number.
iValue = 5

Step 2: Call the function.
Pattern(5)

Step 3: Loop.
i=5 -> Print 5 #
i=4 -> Print 4 #
i=3 -> Print 3 #
i=2 -> Print 2 #
i=1 -> Print 1 #

Pratyek number nantar # yeto.

Output:-
Enter number of elements: 5
5  #  4  #  3  #  2  #  1  #
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = iNo; iCnt >= 1; iCnt--)
    {
        printf("%d\t#\t", iCnt);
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