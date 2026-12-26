/*
Q4. Multiplication of All Digits
Question: Write a program which accepts number from user and return multiplication of all digits.

Input:
2395

Output:
270

Formula:
Digit = iNo % 10
iMult = iMult * Digit
iNo = iNo / 10

Logic
1. Accept the number from the user.
2. Pass the number to the MultDigits function.
3. If number is negative, convert it to positive.
4. Initialize iMult = 1.
5. Extract digit one by one and multiply it with iMult.
6. Return the multiplication.

Logic Explanation (With Example)
Suppose the user enters iNo = 2395.

Step 1: Accept the number.
iValue = 2395

Step 2: Call the function.
MultDigits(2395)

Step 3: Extract digits.
iMult = 1
2395 -> Digit = 5 -> iMult = 1 * 5 = 5
239 -> Digit = 9 -> iMult = 5 * 9 = 45
23 -> Digit = 3 -> iMult = 45 * 3 = 135
2 -> Digit = 2 -> iMult = 135 * 2 = 270

Step 4: Return the result.
iRet = 270

Output:-
Enter number: 2395
output:270
Enter number: 1018
output:8
*/

#include<stdio.h>

int MultDigits(int iNo)
{
    int iDigit = 0, iMult = 1;
    if(iNo < 0)
        iNo = -iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    iRet = MultDigits(iValue);
    printf("%d",iRet);
    return 0;
}