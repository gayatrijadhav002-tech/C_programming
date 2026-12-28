/*
Q4. Pattern - # 1 * # 2 * # 3 * # 4 *
Question: Accept number from user and display below pattern.

Input:
4

Output:
#  1  *  #  2  *  #  3  *  #  4  *

Formula:
Loop i = 1 to iNo, Print #, Print i, Print *

Logic
1. Accept the number from the user.
2. Pass the number to the Pattern function.
3. Run loop from i = 1 to iNo.
4. Print #, then print i, then print *.
5. Return.

Logic Explanation (With Example)
Suppose the user enters iNo = 4.

Step 1: Accept the number.
iValue = 4

Step 2: Call the function.
Pattern(4)

Step 3: Loop.
i=1 -> Print # 1 *
i=2 -> Print # 2 *
i=3 -> Print # 3 *
i=4 -> Print # 4 *

Pratyek number chya aadhi # aani nantar * yeto.

Output:-
Enter number of elements: 4
#  1  *  #  2  *  #  3  *  #  4  *
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("#\t%d\t*\t", iCnt);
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