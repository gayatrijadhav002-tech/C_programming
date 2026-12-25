/*
1. Question 
Write a C program to display the multiplication table of a given number from 1 to 10. If the user enters a negative number, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Check whether the number is negative.
3. If negative, convert it into a positive number.
4. Start a for loop from 1 to 10.
5. Multiply the given number by the loop counter.
6. Display the multiplication table.

3. Output Examples 
Example 1:
Enter number5
5    10    15    20    25    30    35    40    45    50


Example 2:
Enter number7
7    14    21    28    35    42    49    56    63    70


Example 3:
Enter number10
10    20    30    40    50    60    70    80    90    100


Example 4:
Enter number-4
4    8    12    16    20    24    28    32    36    40


Example 5:
Enter number0
0    0    0    0    0    0    0    0    0    0


4. Logic Explanation (Example)
Input: 5

Step 1: Check negative condition.
if (iNo < 0)


Here, 5 is not negative, so the condition is false.

Step 2: Execute the for loop.
for (i = 1; i <= 10; i++)


Step 3: Multiplication calculation.
5 * 1 = 5
5 * 2 = 10
5 * 3 = 15
5 * 4 = 20
5 * 5 = 25
5 * 6 = 30
5 * 7 = 35
5 * 8 = 40
5 * 9 = 45
5 * 10 = 50
Step 4: Display all multiplication results.

5. Important Conditions
Condition / Operator	                      Meaning
iNo < 0	                          Checks whether the number is negative.
iNo = -iNo	                     Converts negative number into positive.
i = 1	                        Loop starts from 1.
i <= 10                        	Loop runs up to 10.
i++	                              Increases counter by 1.
iNo * i                           Multiplies the number by the counter.
%d	                            Prints an integer.
\t	                            gives tab spacing.
*/



#include<stdio.h>

void Table(int iNo)
{
    int i = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    for (i = 1; i <= 10; i++)
    {
        printf("%d\t", iNo * i);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    Table(iValue);

    return 0;
}