/*
1. Question 
Write a C program to convert an amount from US Dollars (USD) into Indian Rupees (INR) using the conversion rate of 1 USD = ₹90.

2. Logic
1. Accept an amount in USD from the user.
2. Call the DollarToINR() function.
3. Multiply the USD amount by 90.
4. Store the calculated result in iAns.
5. Return the result to the main() function.
6. Store the returned value in iRet.
7. Display the amount in INR.

3. Output Examples 
Example 1:
Enter amount in USD:
100
Value in INR is 9000


Example 2:
Enter amount in USD:
500
Value in INR is 45000


Example 3:
Enter amount in USD:
1200
Value in INR is 108000


Example 4:
Enter amount in USD:
200
Value in INR is 18000


Example 5:
Enter amount in USD:
50
Value in INR is 4500


4. Logic Explanation (Example)
Input: 100 USD

Step 1: Accept the USD amount.
scanf("%d",&iValue);


Here:
iValue = 100


Step 2: Call the function.
iRet = DollarToINR(iValue);


Step 3: Multiply the amount by 90.
iAns = iNo * 90;


Calculation:
iAns = 100 * 90
iAns = 9000


Step 4: Return the calculated value.
return iAns;


Step 5: Store the returned value.
iRet = 9000


Step 6: Display the result.
Value in INR is 9000


5. Important Conditions / Statements
Statement / Operator	          Meaning
int DollarToINR(int iNo)	      Function that accepts an integer and returns an integer.
iNo * 90	                     Multiplies USD by 90.
return iAns	                      Returns the calculated result.
iRet = DollarToINR(iValue)	      Calls the function and stores its returned value.
%d	                                Used to accept or display an integer.
scanf()	                           Accepts input from the user.
printf()	                      Displays output on the screen.

*/

#include<stdio.h>

int DollarToINR(int iNo)
{
    int iAns = 0;

    iAns = iNo * 90;

    return iAns;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter amount in USD:\n");
    scanf("%d",&iValue);

    iRet = DollarToINR(iValue);

    printf("Value in INR is %d\n",iRet);

    return 0;
}