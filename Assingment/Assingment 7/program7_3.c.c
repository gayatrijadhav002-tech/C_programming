/*
1. Question 
Write a C program to display numbers from negative N to positive N, including zero, using a user-defined function.

2. Logic
1. Accept a number from the user.
2. Pass the number to the Display() function.
3. Check whether the number is negative.
4. If negative, convert it into a positive number.
5. Start the for loop from -iNo.
6. Continue the loop until i becomes greater than iNo.
7. Print the value of i in each iteration.
8. Increase i by 1.

3. Output Examples 
Example 1
Enter number5
-5    -4    -3    -2    -1    0    1    2    3    4    5


Example 2
Enter number3
-3    -2    -1    0    1    2    3


Example 3
Enter number2
-2    -1    0    1    2


Example 4
Enter number-4
-4    -3    -2    -1    0    1    2    3    4


Example 5
Enter number0
0


4. Logic Explanation (Example)
Input:
iNo = 3


Loop initialization:
i = -iNo
i = -3


Loop execution:
i = -3
-3 <= 3 -> TRUE
Print -3

i = -2
-2 <= 3 -> TRUE
Print -2

i = -1
-1 <= 3 -> TRUE
Print -1

i = 0
0 <= 3 -> TRUE
Print 0

i = 1
1 <= 3 -> TRUE
Print 1

i = 2
2 <= 3 -> TRUE
Print 2

i = 3
3 <= 3 -> TRUE
Print 3

i = 4
4 <= 3 -> FALSE
Stop loop


Output:
-3    -2    -1    0    1    2    3


5. Important Conditions
Condition / Expression	           Meaning
iNo < 0	                    Checks whether the number is negative
iNo = -iNo	                Converts negative number into positive
i = -iNo	                 Starts the loop from the negative value
i <= iNo	                    Continues until the positive value
i++	                             Increases the counter by 1
"printf(""%d\t"", i)"	         Prints the current number

*/

#include<stdio.h>

void Display(int iNo)
{
    int i = 0;
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    for (i = -iNo; i <= iNo; i++)
    {
        printf("%d\t", i);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}