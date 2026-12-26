/*
Q4. Multiplication of Three Numbers
Question: Write a program which accept three numbers and print its multiplication.

Input:
5  4  7

Output:
140

Input:
5  0  7

Output:
35

Formula:
iMult = iNo1 * iNo2 * iNo3
If number is 0, consider it as 1

Logic
1. Accept three numbers from the user.
2. Pass three numbers to the Multiply function.
3. If all three numbers are 0, return 0.
4. If any number is 0, convert it to 1.
5. Multiply all three numbers and return it.

Logic Explanation (With Example)
Suppose the user enters 5 0 7.

Step 1: Accept numbers.
iValue1 = 5, iValue2 = 0, iValue3 = 7

Step 2: Call the function.
Multiply(5, 0, 7)

Step 3: Handle 0 condition.
0 is converted to 1.
Now numbers are 5, 1, 7

Step 4: Multiply.
5 * 1 * 7 = 35

Step 5: Return the result.
iRet = 35

If user enters 0 0 0, all zero mhanun directly return 0.

Output:-
Please enter three numbers: 5 0 7
35
*/

#include<stdio.h>

int Multiply(int iNo1, int iNo2, int iNo3)
{
    if(iNo1 == 0 && iNo2 == 0 && iNo3 == 0)
        return 0;

    if(iNo1 == 0)
        iNo1 = 1;
    if(iNo2 == 0)
        iNo2 = 1;
    if(iNo3 == 0)
        iNo3 = 1;

    return iNo1 * iNo2 * iNo3;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0, iRet = 0;
    printf("Please enter three numbers");
    scanf("%d %d %d",&iValue1, &iValue2, &iValue3);
    iRet = Multiply(iValue1, iValue2, iValue3);
    printf("%d",iRet);
    return 0;
}