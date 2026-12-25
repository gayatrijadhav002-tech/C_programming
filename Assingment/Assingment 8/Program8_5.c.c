/*
1. Question 
Write a C program to display the multiplication table of a given number in reverse order, from 10 to 1. If the user enters a negative number, convert it into a positive number.

2. Logic
1. Accept one number from the user.
2. Check whether the number is negative.
3. If negative, convert it into a positive number.
4. Start a for loop from 10.
5. Continue the loop until the counter reaches 1.
6. Decrease the counter by 1 in each iteration.
7. Multiply the given number by the counter.
8. Display the multiplication results in reverse order.

3. Output Examples 
Example 1:
Enter number5
50    45    40    35    30    25    20    15    10    5


Example 2:
Enter number7
70    63    56    49    42    35    28    21    14    7


Example 3:
Enter number10
100    90    80    70    60    50    40    30    20    10


Example 4:
Enter number-4
40    36    32    28    24    20    16    12    8    4


Example 5:
Enter number0
0    0    0    0    0    0    0    0    0    0


4. Logic Explanation (Example)
Input: 5

Step 1: Check negative condition.
if (iNo < 0)
Here, 5 is positive, so the condition is false.

Step 2: Execute the for loop.
for (i = 10; i >= 1; i--)

- Loop starts from 10.
- Loop continues until 1.
- i-- decreases the value by 1.
Step 3: Multiplication calculation.
5 * 10 = 50
5 * 9  = 45
5 * 8  = 40
5 * 7  = 35
5 * 6  = 30
5 * 5  = 25
5 * 4  = 20
5 * 3  = 15
5 * 2  = 10
5 * 1  = 5


Step 4: Display all results in reverse order.
5. Important Conditions
Condition / Operator	         Meaning
iNo < 0	                 Checks whether the number is negative.
iNo = -iNo	             Converts negative number into positive.
i = 10	                   Loop starts from 10.
i >= 1	                 Loop runs until 1.
i--	                     Decreases counter by 1.
iNo * i                	Multiplies the number by the counter.
%d	                    Prints an integer.
\t	                     Gives tab spacing.

*/

#include<stdio.h>

void TableRev(int iNo)
{
    int i = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    for (i = 10; i >= 1; i--)
    {
        printf("%d\t", iNo * i);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    TableRev(iValue);

    return 0;
}