/*
1. Question 
Write a C program to calculate the even factorial of a given number. The program should multiply all even numbers from 2 up to the given number. If the input is negative, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Initialize iFact = 1.
3. Check whether the number is negative.
4. If negative, convert it into a positive number.
5. Start the for loop from 2.
6. Continue the loop while iCnt is less than or equal to iNo.
7. Increase iCnt by 2 in each iteration.
8. Multiply iFact by iCnt.
9. Return the calculated factorial.
10. Display the returned value.

3. Output Examples 
Example 1:
Enter number:
5
Even Factorial of number is 8


Example 2:
Enter number:
6
Even Factorial of number is 48


Example 3:
Enter number:
10
Even Factorial of number is 3840


Example 4:
Enter number:
-4
Even Factorial of number is 8


Example 5:
Enter number:
1
Even Factorial of number is 1


4. Logic Explanation (Example)
Input: 6

Step 1: Initialize variables.
iCnt = 0
iFact = 1
iNo = 6


Step 2: Check negative condition.
if(iNo < 0)


Here, 6 is positive, so the condition is false.

Step 3: Execute the for loop.
for(iCnt = 2; iCnt <= iNo; iCnt = iCnt + 2)


Step 4: Multiplication calculation.
iCnt = 2
iFact = 1 * 2 = 2

iCnt = 4
iFact = 2 * 4 = 8

iCnt = 6
iFact = 8 * 6 = 48


Step 5: Return the result.
return iFact;


Step 6: Store the returned value in iRet.
iRet = 48


Step 7: Display the result.
Even Factorial of number is 48


5. Important Conditions / Operators
Condition / Operator	              Meaning
iNo < 0	                     Checks whether the number is negative.
iNo = -iNo                    Converts negative number into positive.
iFact = 1	                 Initializes factorial with 1.
iCnt = 2	                 Loop starts from 2.
iCnt <= iNo   	             Loop runs up to the given number.
iCnt = iCnt + 2	              Increases counter by 2.
iFact = iFact * iCnt	       Multiplies only even numbers.
return iFact	               eturns the calculated result.

*/
#include<stdio.h>

int EvenFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 2; iCnt <= iNo; iCnt = iCnt + 2)
    {
        iFact = iFact * iCnt;
    }

    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = EvenFactorial(iValue);

    printf("Even Factorial of number is %d\n",iRet);

    return 0;
}