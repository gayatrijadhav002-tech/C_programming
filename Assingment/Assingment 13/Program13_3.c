/*
Q3. Count of Digits between 3 and 7
Question: Write a program which accepts number from user and count frequency of digits between 3 and 7 in it.

Input:
2395

Output:
1

Formula:
Digit = iNo % 10
iNo = iNo / 10

Logic
1. Accept the number from the user.
2. Pass the number to the CountRange function.
3. If number is negative, convert it to positive.
4. Extract digit one by one using % 10.
5. If digit > 3 && digit < 7, increment iCount.
6. Return the count.

Logic Explanation (With Example)
Suppose the user enters iNo = 2395.

Step 1: Accept the number.
iValue = 2395

Step 2: Call the function.
CountRange(2395)

Step 3: Extract digits.
2395 -> Digit = 5 (Between 3 and 7) -> iCount = 1
239 -> Digit = 9 (No) -> iCount = 1
23 -> Digit = 3 (No) -> iCount = 1
2 -> Digit = 2 (No) -> iCount = 1

Step 4: Return the result.
iRet = 1

Output:-
Enter number: 2395
output:1
Enter number: 1018
output:0
Enter number: 9922
output:0
*/

#include<stdio.h>

int CountRange(int iNo)
{
    int iDigit = 0, iCount = 0;
    if(iNo < 0)
        iNo = -iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > 3 && iDigit < 7)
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
    iRet = CountRange(iValue);
    printf("%d",iRet);
    return 0;
}