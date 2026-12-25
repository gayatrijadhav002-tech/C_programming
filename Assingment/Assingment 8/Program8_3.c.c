/*
1. Question 
Write a C program to calculate the factorial of a given number using a user-defined function that returns the factorial.

2. Logic
1. Accept a number from the user.
2. Pass the number to the Factorial() function.
3. Initialize iFact = 1.
4. If the number is negative, convert it into a positive number.
5. Start a for loop from 1 to the given number.
6. Multiply iFact by the loop counter in each iteration.
7. Return the calculated factorial.
8. Store the returned value in iRet.
9. Display the factorial.

3. Output Examples :
Example 1
Enter number5
Factorial of number is 120


Example 2
Enter number4
Factorial of number is 24


Example 3
Enter number3
Factorial of number is 6


Example 4
Enter number0
Factorial of number is 1


Example 5
Enter number-5
Factorial of number is 120


4. Logic Explanation (Example)
Input:
iNo = 5
iFact = 1


Loop execution:
i = 1
iFact = 1 * 1 = 1

i = 2
iFact = 1 * 2 = 2

i = 3
iFact = 2 * 3 = 6

i = 4
iFact = 6 * 4 = 24

i = 5
iFact = 24 * 5 = 120


Function returns:
return iFact;
return 120;


In the main function:
iRet = 120


Output:
Factorial of number is 120


5. Important Conditions
Condition / Expression	               Meaning
iNo < 0	                      Checks whether the number is negative
iNo = -iNo	                  Converts negative number into positive
iFact = 1	                 Initializes factorial with 1
i = 1	                    Starts the loop from 1
i <= iNo	                 Repeats until the counter reaches the given number
iFact = iFact * i	           Calculates factorial
return iFact	            Returns the calculated factorial
iRet	                    Stores the returned factorial
*/
#include<stdio.h>

int Factorial(int iNo)
{
    int i = 0;
    int iFact = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    for (i = 1; i <= iNo; i++)
    {
        iFact = iFact * i;
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("Factorial of number is %d", iRet);

    return 0;
}