/*
Q1. Count of Even Digits
Question: Write a program which accepts number from user and count frequency of even digits in it.

Input:
2395

Output:
1

Formula:
Digit = iNo % 10
iNo = iNo / 10

Logic
1. Accept the number from the user.
2. Pass the number to the CountEven function.
3. If number is negative, convert it to positive.
4. Extract digit one by one using % 10.
5. If digit is even, increment iCount.
6. Return the count.

Logic Explanation (With Example)
Suppose the user enters iNo = 2395.

Step 1: Accept the number.
iValue = 2395

Step 2: Call the function.
CountEven(2395)

Step 3: Extract digits.
2395 -> Digit = 5 (Odd) -> iCount = 0
239 -> Digit = 9 (Odd) -> iCount = 0
23 -> Digit = 3 (Odd) -> iCount = 0
2 -> Digit = 2 (Even) -> iCount = 1

Step 4: Return the result.
iRet = 1

Output:-
Enter number: 2395
output:1
Enter number: 1018
output:2
Enter number: -1018
output:2
*/

#include<stdio.h>

int CountEven(int iNo)
{
    int iDigit = 0, iCount = 0;
    if(iNo < 0)
        iNo = -iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit % 2 == 0)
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
    iRet = CountEven(iValue);
    printf("%d",iRet);
    return 0;
}