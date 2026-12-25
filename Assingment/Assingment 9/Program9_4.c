/*
1. Question 
Write a C program to calculate the odd factorial of a given number. The program should multiply all odd numbers from 1 up to the given number. If the input is negative, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Initialize iFact = 1.
3. Check whether the number is negative.
4. If negative, convert it into a positive number.
5. Start the for loop from 1.
6. Continue the loop while iCnt is less than or equal to iNo.
7. Increase iCnt by 2 in each iteration.
8. Multiply iFact by iCnt.
9. Return the calculated factorial.
10. Display the returned value.

3. Output Examples 
Example 1:
Enter number:
5
Odd Factorial of number is 15


Example 2:
Enter number:
6
Odd Factorial of number is 15


Example 3:
Enter number:
10
Odd Factorial of number is 945


Example 4:
Enter number:
-7
Odd Factorial of number is 105


Example 5:
Enter number:
1
Odd Factorial of number is 1


4. Logic Explanation (Example)
Input: 7

Step 1: Initialize variables.
iCnt = 0
iFact = 1
iNo = 7


Step 2: Check negative condition.
if(iNo < 0)


Here, 7 is positive, so the condition is false.

Step 3: Execute the for loop.
for(iCnt = 1; iCnt <= iNo; iCnt = iCnt + 2)


Step 4: Multiplication calculation.
iCnt = 1
iFact = 1 * 1 = 1

iCnt = 3
iFact = 1 * 3 = 3

iCnt = 5
iFact = 3 * 5 = 15

iCnt = 7
iFact = 15 * 7 = 105


Step 5: Return the result.
return iFact;


Step 6: Store the returned value in iRet.
iRet = 105


Step 7: Display the result.
Odd Factorial of number is 105


5. Important Conditions / Operators
Condition / Operator	            Meaning
iNo < 0   	            Checks whether the number is negative.
iNo = -iNo	            Converts negative number into positive.
iFact = 1	            Initializes factorial with 1.
iCnt = 1	            Loop starts from 1.
iCnt <= iNo	            Loop runs up to the given number.
iCnt = iCnt + 2	        Increases counter by 2.
iFact = iFact * iCnt	Multiplies only odd numbers.
return iFact	        Returns the calculated result.

*/
#include<stdio.h>

int OddFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt = iCnt + 2)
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

    iRet = OddFactorial(iValue);

    printf("Odd Factorial of number is %d\n",iRet);

    return 0;
}