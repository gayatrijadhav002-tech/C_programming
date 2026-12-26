/*
Q.5 Count frequency of digits which are less than 6

Logic:
1. Accept a number from the user.
2. Extract the last digit using % operator.
3. Check whether the digit is less than 6.
4. If the condition is true, increment the counter.
5. Remove the last digit using / operator.
6. Repeat until the number becomes zero.
7. Return the counter value.
Logic Explanation :

Input = 2395
- 2395 % 10 = 5 → 5 < 6 → Count = 1
- 239 % 10 = 9 → 9 < 6 is FALSE → Count = 1
- 23 % 10 = 3 → 3 < 6 → Count = 2
- 2 % 10 = 2 → 2 < 6 → Count = 3
Total frequency of digits less than 6 = 3

Output Example:
Enter number : 2395
3
Enter number :9440
3
Enter number :96672
1
*/


#include<stdio.h>

int Count(int iNo)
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

        if(iDigit < 6)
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

    iRet = Count(iValue);

    printf("%d",iRet);

    return 0;
}