/*
Q5. Difference between Summation of Even and Odd Digits
Question: Write a program which accepts number from user and return the difference between summation of even digits and summation of odd digits.

Input:
2395

Output:
-15

Formula:
Digit = iNo % 10
Difference = iEvenSum - iOddSum

Logic
1. Accept the number from the user.
2. Pass the number to the CountDiff function.
3. If number is negative, convert it to positive.
4. Extract digit one by one using % 10.
5. If digit is even, add it in iEvenSum else add it in iOddSum.
6. Return iEvenSum - iOddSum.

Logic Explanation (With Example)
Suppose the user enters iNo = 2395.

Step 1: Accept the number.
iValue = 2395

Step 2: Call the function.
CountDiff(2395)

Step 3: Extract digits.
2395 -> Digit = 5 (Odd) -> iOddSum = 5
239 -> Digit = 9 (Odd) -> iOddSum = 14
23 -> Digit = 3 (Odd) -> iOddSum = 17
2 -> Digit = 2 (Even) -> iEvenSum = 2

Step 4: Calculate difference.
Difference = 2 - 17 = -15

Step 5: Return the result.
iRet = -15

Output:-
Enter number: 2395
output:-15
Enter number: 1018
output:6
Enter number: 5733
output:-18
*/

#include<stdio.h>

int CountDiff(int iNo)
{
    int iDigit = 0, iEvenSum = 0, iOddSum = 0;
    if(iNo < 0)
        iNo = -iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit % 2 == 0)
            iEvenSum = iEvenSum + iDigit;
        else
            iOddSum = iOddSum + iDigit;
        iNo = iNo / 10;
    }
    return iEvenSum - iOddSum;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = CountDiff(iValue);
    printf("%d",iRet);
    return 0;
}