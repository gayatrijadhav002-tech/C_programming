/*
5. Display All Numbers Between Range in Reverse Order

Logic
1. Accept starting and ending points from the user.
2. Check whether the range is valid.
3. If starting point is greater than ending point, display Invalid range.
4. Use for loop starting from ending point.
5. Decrease the counter by 1 in each iteration.
6. Display all numbers in reverse order.

Logic Explanation :
Input: 23 35
- iStart = 23
- iEnd = 35
- Loop starts from 35.
- Each iteration decreases iCnt by 1.
- Loop stops when iCnt becomes less than 23.

Output 1. Example:
Enter starting point
23
Enter ending point
35

35 34 33 32 31 30 29 28 27 26 25 24 23

2.Example
Enter starting point
-10
Enter ending point
2
Output:
2 1 0 -1 -2 -3 -4 -5 -6 -7 -8 -9 -10

*/

#include<stdio.h>

void RangeDisplayRev(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    for(iCnt = iEnd; iCnt >= iStart; iCnt--)
    {
        printf("%d\t", iCnt);
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point\n");
    scanf("%d", &iValue1);

    printf("Enter ending point\n");
    scanf("%d", &iValue2);

    printf("\n");

    RangeDisplayRev(iValue1, iValue2);

    printf("\n");

    return 0;
}