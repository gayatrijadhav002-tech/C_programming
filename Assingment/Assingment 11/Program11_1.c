/*
Q1. Display All Numbers Between Range

Logic:
1. Accept starting and ending points from the user.
2. Check whether the range is valid.
3. If starting point is greater than ending point, display Invalid range.
4. Use for loop to iterate from starting point to ending point.
5. Display all numbers.

Logic Explanation :

Input: 23 35
- iStart = 23
- iEnd = 35
- Loop starts from 23.
- Each iteration increases iCnt by 1.
- Loop stops when iCnt becomes greater than 35.

Output Example:
Enter starting point
23
Enter ending point
35

23 24 25 26 27 28 29 30 31 32 33 34 35

Symbol	Meaning
%d	Integer value
\n	New line
\t	Tab space
&	Address operator
++	Increment by 1
>	Greater than
<=	Less than or equal to
{ }	Block start and end
( )	Function parameters / conditions
;	Statement end
*/


#include<stdio.h>

void RangeDisplay(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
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

    RangeDisplay(iValue1, iValue2);

    printf("\n");

    return 0;
}