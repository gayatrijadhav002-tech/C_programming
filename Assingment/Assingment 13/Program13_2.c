/*
Q2. Count of Odd Digits
Question: Write a program which accepts number from user and count frequency of odd digits in it.

Input:
2395

Output:
3

Formula:
Digit = iNo % 10
iNo = iNo / 10

Logic
1. Accept the number from the user.
2. Pass the number to the CountOdd function.
3. If number is negative, convert it to positive.
4. Extract digit one by one using % 10.
5. If digit is odd, increment iCount.
6. Return the count.

Logic Explanation (With Example)
Suppose the user enters iNo = 2395.

Step 1: Accept the number.
iValue = 2395

Step 2: Call the function.
CountOdd(2395)

Step 3: Extract digits.
2395 -> Digit = 5 (Odd) -> iCount = 1
239 -> Digit = 9 (Odd) -> iCount = 2
23 -> Digit = 3 (Odd) -> iCount = 3
2 -> Digit = 2 (Even) -> iCount = 3

Step 4: Return the result.
iRet = 3

Output:-
Enter number: 2395
output:3
Enter number: 1018
output:2
Enter number: -1018
output:2

*/

#include<stdio.h>

int CountOdd(int iNo)
{
    int iDigit = 0, iCount = 0;
    if(iNo < 0)
        iNo = -iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit % 2 != 0)
            iCount++;
        iNo = iNo / 10;
    }
    return iCount;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = CountOdd(iValue);
    printf("%d",iRet);
    return 0;
}