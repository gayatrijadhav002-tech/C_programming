
/*
Q.4 Count frequency of 4 in a number

Logic:
1. Accept a number from the user.
2. Extract the last digit using % operator.
3. Check whether the digit is equal to 4.
4. If the digit is 4, increment the counter.
5. Remove the last digit using / operator.
6. Repeat until the number becomes zero.
7. Return the counter value.
Logic Explanation :

Input = 9440
- 9440 % 10 = 0 → Count = 0
- 944 % 10 = 4 → Count = 1
- 94 % 10 = 4 → Count = 2
- 9 % 10 = 9 → Count = 2
Total frequency of 4 = 2

Output Example:
Enter number : 9440
2
Enter number :922432
1
Enter number :1018
0
Enter number :2395
0
*/

#include<stdio.h>

int CountFour(int iNo)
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

        if(iDigit == 4)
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

    iRet = CountFour(iValue);

    printf("%d",iRet);

    return 0;
}