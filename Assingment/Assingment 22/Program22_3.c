/*
Q3. Pattern - 1 * 2 * 3 * 4 * 5 *
Question: Accept number from user and display below pattern.

Input:
5

Output:
1  *  2  *  3  *  4  *  5  *

Formula:
Loop i = 1 to iNo, Print i, Print *

Logic
1. Accept the number from the user.
2. Pass the number to the Pattern function.
3. Run loop from i = 1 to iNo.
4. Print i, then print *.
5. Return.

Logic Explanation (With Example)
Suppose the user enters iNo = 5.

Step 1: Accept the number.
iValue = 5

Step 2: Call the function.
Pattern(5)

Step 3: Loop.
i=1 -> Print 1 *
i=2 -> Print 2 *
i=3 -> Print 3 *
i=4 -> Print 4 *
i=5 -> Print 5 *

Pratyek number nantar * yeto.

Output:-
Enter number of elements: 5
1  *  2  *  3  *  4  *  5  *
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t*\t", iCnt);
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