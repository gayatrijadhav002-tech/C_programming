/*
1. Question 
Write a C program to calculate the difference between the even factorial and odd factorial of a given number. If the input is negative, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Initialize iEven = 1 and iOdd = 1.
3. Check whether the number is negative.
4. If negative, convert it into a positive number.
5. Use the first for loop to calculate the even factorial.
6. Multiply all even numbers from 2 up to the given number.
7. Use the second for loop to calculate the odd factorial.
8. Multiply all odd numbers from 1 up to the given number.
9. Subtract odd factorial from even factorial.
10. Return the difference.
11. Display the returned result.

3. Output Examples 
Example 1:
Enter number:
5
Difference is -7


Example 2:
Enter number:
6
Difference is 33


Example 3:
Enter number:
7
Difference is -57


Example 4:
Enter number:
-4
Difference is 7


Example 5:
Enter number:
1
Difference is 0


4. Logic Explanation (Example)
Input: 6

Step 1: Initialize variables.
iEven = 1
iOdd = 1
iNo = 6


Step 2: Check negative condition.
if(iNo < 0)


Here, 6 is positive, so the condition is false.

Step 3: Calculate Even Factorial.
for(iCnt = 2; iCnt <= iNo; iCnt = iCnt + 2)


Calculation:
iEven = 1 * 2 = 2
iEven = 2 * 4 = 8
iEven = 8 * 6 = 48


Step 4: Calculate Odd Factorial.
for(iCnt = 1; iCnt <= iNo; iCnt = iCnt + 2)


Calculation:
iOdd = 1 * 1 = 1
iOdd = 1 * 3 = 3
iOdd = 3 * 5 = 15


Step 5: Calculate the difference.
return (iEven - iOdd);


Calculation:
Difference = iEven - iOdd
Difference = 48 - 15
Difference = 33


Step 6: Store the returned value.
iRet = 33


Step 7: Display the result.
Difference is 33


5. Important Conditions / Operators
Condition / Operator	              Meaning
iNo < 0	                    Checks whether the number is negative.
iNo = -iNo	                Converts negative number into positive.
iEven = 1	                Initializes even factorial.
iOdd = 1	                Initializes odd factorial.
iCnt = 2	                Starts even loop from 2.
iCnt = 1	                Starts odd loop from 1.
iCnt = iCnt + 2	            Increases counter by 2.
iEven * iCnt	            Calculates even factorial.
iOdd * iCnt	                Calculates odd factorial.
iEven - iOdd	             Calculates the difference.
return	                     Returns the calculated result.

*/

#include<stdio.h>

int FactorialDiff(int iNo)
{
    int iCnt = 0;
    int iEven = 1, iOdd = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 2; iCnt <= iNo; iCnt = iCnt + 2)
    {
        iEven = iEven * iCnt;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt = iCnt + 2)
    {
        iOdd = iOdd * iCnt;
    }

    return (iEven - iOdd);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = FactorialDiff(iValue);

    printf("Difference is %d\n",iRet);

    return 0;
}