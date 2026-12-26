
/*
4. Addition of All Even Numbers Between Range

Logic:
1. Accept starting and ending points from the user.
2. Check whether both numbers are positive.
3. Check whether the range is valid.
4. Initialize iSum to 0.
5. Use for loop to iterate through the range.
6. Check whether each number is even.
7. Add only even numbers into iSum.
8. Return the final addition.

Logic Explanation:

Input: 23 30
iSum = 0

iSum = 0 + 24 = 24
iSum = 24 + 26 = 50
iSum = 50 + 28 = 78
iSum = 78 + 30 = 108

---------------------------------------------
Output Example:
1.Enter starting point
23
Enter ending point
30

Addition is :108

2.Enter starting point
10
Enter ending point
18

Addition is :70

3.Enter starting point
-10
Enter ending point
2

Addition is: Invalid range
----------------------------------------------
Used Statements & Symbols:

| Statement / Symbol |                   Meaning |
|---|---|
| int |                             Integer data type |
| if |                             Condition checking |
| || |                                  Logical OR |
| && |                              Logical AND |
| <= |                           Less than or equal to |
| > |                            Greater than |
| for |                               Loop |
| iCnt++ |                           Increment by 1 |
| % |                                Modulus operator (remainder) |
| iCnt % 2 == 0 |                    Check even number |
| iSum = iSum + iCnt |               Add number into sum |
| return iSum |                    Return final sum |
| %d |                              Integer format specifier |
| \n |                            New line |
| & |                           Address operator |
*/


#include<stdio.h>

int RangeSumEven(int iStart, int iEnd)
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
        if((iCnt % 2) == 0)
        {
            iSum = iSum + iCnt;
        }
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

    iRet = RangeSumEven(iValue1, iValue2);

    if(iValue1 > 0 && iValue2 > 0 && iValue1 <= iValue2)
    {
        printf("\nAddition is %d\n", iRet);
    }

    return 0;
}