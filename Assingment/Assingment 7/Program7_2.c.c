
/*
1. Question 
Write a C program to display numbers from 1 to a given number using a user-defined function and a for loop.

2. Logic
1. Accept a number from the user.
2. Pass the number to the Display() function.
3. Initialize the loop counter i to 1.
4. Check whether i is less than or equal to iNo.
5. If the condition is true, print the value of i.
6. Increase i by 1.
7. Repeat until the condition becomes false.

3. Output Examples 
Example 1
Enter number5
1    2    3    4    5


Example 2
Enter number3
1    2    3


Example 3
Enter number7
1    2    3    4    5    6    7


Example 4
Enter number1
1


Example 5
Enter number0


4. Logic Explanation (Example)
Input:
iNo = 5


Loop execution:
i = 1
1 <= 5 -> TRUE
Print 1

i = 2
2 <= 5 -> TRUE
Print 2

i = 3
3 <= 5 -> TRUE
Print 3

i = 4
4 <= 5 -> TRUE
Print 4

i = 5
5 <= 5 -> TRUE
Print 5

i = 6
6 <= 5 -> FALSE
Stop loop


Output:
1    2    3    4    5


5. Important Conditions
Condition / Expression	        Meaning
i = 1	                   Starts the loop from 1
i <= iNo	               Repeats until i reaches the given number
i++	                       Increases the counter by 1
"printf(""%d\t"", i)"	     Prints the current number
for	                     Repeats a block of code
*/

#include<stdio.h>

void Display(int iNo)
{
    int i = 0;
    for (i = 1; i <= iNo; i++)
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