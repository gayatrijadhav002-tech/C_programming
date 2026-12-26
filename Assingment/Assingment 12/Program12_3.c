/*
Q.3 Count frequency of 2 in a number

Logic:
1. Accept a number from the user.
2. Extract the last digit using % operator.
3. Check whether the digit is equal to 2.
4. If the digit is 2, increment the counter.
5. Remove the last digit using / operator.
6. Repeat until the number becomes zero.
7. Return the counter value.

Logic Explanation :

Input = 922432
- 922432 % 10 = 2 → Count = 1
- 92243 % 10 = 3 → Count = 1
- 9224 % 10 = 4 → Count = 1
- 922 % 10 = 2 → Count = 2
- 92 % 10 = 2 → Count = 3
- 9 % 10 = 9 → Count = 3
Total frequency of 2 = 3

Output Example:
Enter number : 922432
3
Enter number :2395
1
Enter number :9000
0

*/

#include<stdio.h>

int CountTwo(int iNo)
{
    int iDigit = 0;
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 2)
        {
            iCnt++;
        }

        iNo = iNo / 10;
    }

    return iCnt;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountTwo(iValue);

    printf("%d",iRet);

    return 0;
}