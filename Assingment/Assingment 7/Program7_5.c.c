/*
1. Question 
Write a C program to display the first five multiples of a given number using a user-defined function and a for loop.

2. Logic
1. Accept a number from the user.
2. Pass the number to the MultipleDisplay() function.
3. Initialize the loop counter i to 1.
4. Run the for loop from 1 to 5.
5. Multiply the given number by the loop counter.
6. Print the result in each iteration.
7. Repeat until the loop executes five times.

3. Output Examples 
Example 1
Enter number5
5    10    15    20    25


Example 2
Enter number10
10    20    30    40    50


Example 3
Enter number7
7    14    21    28    35


Example 4
Enter number3
3    6    9    12    15


Example 5
Enter number0
0    0    0    0    0


4. Logic Explanation (Example)
Input:
iNo = 5


Loop execution:
i = 1
5 * 1 = 5
Print 5

i = 2
5 * 2 = 10
Print 10

i = 3
5 * 3 = 15
Print 15

i = 4
5 * 4 = 20
Print 20

i = 5
5 * 5 = 25
Print 25


Output:
5    10    15    20    25


5. Important Conditions
Condition / Expression	                Meaning
i = 1	                         Starts the loop from 1
i <= 5	                         Repeats the loop five times
i++	                             Increases the counter by 1
iNo * i	                        Calculates the multiple of the given number
"printf(""%d\t"", iNo * i)"	     Prints the calculated multiple

*/

#include<stdio.h>

void MultipleDisplay(int iNo)
{
    int i = 0;
    for (i = 1; i <= 5; i++)
    {
        printf("%d\t", iNo * i);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d", &iValue);

    MultipleDisplay(iValue);

    return 0;
}