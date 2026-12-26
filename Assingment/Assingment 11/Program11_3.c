/*
3. Addition of All Numbers Between Range

Logic:
1. Accept starting and ending points from the user.
2. Check whether both numbers are positive.
3. Check whether the range is valid.
4. Initialize iSum to 0.
5. Use for loop to iterate through the range.
6. Add each number into iSum.
7. Return the final addition.

Logic Explanation :

Input: 23 30
iSum = 0

iSum = 0 + 23 = 23
iSum = 23 + 24 = 47
iSum = 47 + 25 = 72
iSum = 72 + 26 = 98
iSum = 98 + 27 = 125
iSum = 125 + 28 = 153
iSum = 153 + 29 = 182
iSum = 182 + 30 = 212


Output Example:
Enter starting point
23
Enter ending point
30

Addition is 212

Enter starting point
10
Enter ending point
18

Addition is 126

Used Statements & Symbols:-

| Statement / Symbol |                Meaning |
|---|---|
| int |                           Integer data type |
| if |                            Condition check |
| || |                             Logical OR |
| && |                              Logical AND |
| <= |                            Less than or equal to |
| > |                                Greater than |
| for |                            Loop |
| iCnt++ |                        Increment by 1 |
| iSum = iSum + iCnt |           Addition |
| return iSum |                   Return final sum |
| %d |                          Integer format specifier |
| \n |                           New line |
| & |                             Address operator |
*/

#include<stdio.h>

int RangeSum(int iStart, int iEnd)
{
    int iCnt = 0;
    int iSum = 0;

    if(iStart <= 0 || iEnd <= 0 || iStart > iEnd)
    {
        printf("Invalid range\n");
        return 0;
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        iSum = iSum + iCnt;
    }

    return iSum;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter starting point\n");
    scanf("%d", &iValue1);

    printf("Enter ending point\n");
    scanf("%d", &iValue2);

    iRet = RangeSum(iValue1, iValue2);

    if(iValue1 > 0 && iValue2 > 0 && iValue1 <= iValue2)
    {
        printf("\nAddition is %d\n", iRet);
    }

    return 0;
}