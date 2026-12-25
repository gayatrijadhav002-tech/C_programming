/*
1. Question 
Write a C program to accept a number from the user and display * and # symbols. Print the number of stars first, followed by the same number of hash symbols. If the input is negative, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Check whether the number is negative.
3. If negative, convert it into a positive number.
4. Start the first for loop from 1 to the given number.
5. Display * in each iteration.
6. Start the second for loop from 1 to the given number.
7. Display # in each iteration.
8. Print a new line after both loops.

3. Output Examples
Example 1:
Enter number:
5
*    *    *    *    *
#    #    #    #    #


Example 2:
Enter number:
3
*    *    *
#    #    #


Example 3:
Enter number:
7
*    *    *    *    *    *    *
#    #    #    #    #    #    #


Example 4:
Enter number:
-4
*    *    *    *
#    #    #    #


Example 5:
Enter number:
0


4. Logic Explanation (Example)
Input: 3

Step 1: Check negative condition.
if(iNo < 0)


Here, 3 is positive, so the condition is false.

Step 2: First for loop prints *.
for(iCnt = 1; iCnt <= iNo; iCnt++)


Calculation:
iCnt = 1 → *
iCnt = 2 → *
iCnt = 3 → *


Output:
*    *    *


Step 3: Second for loop prints #.
for(iCnt = 1; iCnt <= iNo; iCnt++)


Calculation:
iCnt = 1 → #
iCnt = 2 → #
iCnt = 3 → #


Output:
#    #    #


Step 4: Print a new line using:
printf("\n");


5. Important Conditions
Condition / Operator	               Meaning
iNo < 0	                        Checks whether the number is negative.
iNo = -iNo	                    Converts negative number into positive.
iCnt = 1	                     Loop starts from 1.
iCnt <= iNo	                    Loop runs up to the given number.
iCnt++	                        Increases counter by 1.
"printf(""*\t"")"	             Displays * with tab spacing.
"printf(""#\t"")"	              Displays # with tab spacing.
"printf(""\n"")"	             Moves output to a new line.

*/
#include<stdio.h>

void Display(int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("*\t");
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("#\t");
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}