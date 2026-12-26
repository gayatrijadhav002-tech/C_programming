/*
Q2. Display All Even Numbers Between Range

Logic:
1. Accept starting and ending points from the user.
2. Check whether the range is valid.
3. Use for loop to iterate through the range.
4. Check whether each number is divisible by 2.
5. Display only even numbers.

Logic Explanation :

Input: 23 35
- 24 % 2 = 0
- 26 % 2 = 0
- 28 % 2 = 0
- 30 % 2 = 0
- 32 % 2 = 0
- 34 % 2 = 0

Output Example:
Enter starting point
23
Enter ending point
35

24 26 28 30 32 34

Enter starting point
10
Enter ending point
10

10

*/

#include<stdio.h>

void RangeDisplayEven(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            printf("%d\t", iCnt);
        }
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

    RangeDisplayEven(iValue1, iValue2);

    printf("\n");

    return 0;
}