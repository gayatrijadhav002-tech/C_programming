/*
1. Question 
Write a C program to display all odd numbers from 1 up to a given number using a user-defined function and a for loop.

2. Logic
1. Accept a number from the user.
2. Pass the number to the OddDisplay() function.
3. Initialize the loop counter i to 1.
4. Check whether i is less than or equal to iNo.
5. If the condition is true, print the value of i.
6. Increase i by 2.
7. Repeat until the condition becomes false.

3. Output Examples 
Example 1
Enter number5
1    3    5


Example 2
Enter number10
1    3    5    7    9


Example 3
Enter number15
1    3    5    7    9    11    13    15


Example 4
Enter number1
1


Example 5
Enter number0


4. Logic Explanation (Example)
Input:
iNo = 10


Loop execution:
i = 1
1 <= 10 -> TRUE
Print 1
i += 2  (1 + 2 = 3)

i = 3
3 <= 10 -> TRUE
Print 3
i += 2  (3 + 2 = 5)

i = 5
5 <= 10 -> TRUE
Print 5
i += 2  (5 + 2 = 7)

i = 7
7 <= 10 -> TRUE
Print 7
i += 2  (7 + 2 = 9)

i = 9
9 <= 10 -> TRUE
Print 9
i += 2  (9 + 2 = 11)

i = 11
11 <= 10 -> FALSE
Stop loop


Output:
1    3    5    7    9


5. Important Conditions
Condition / Expression	               Meaning
i = 1	                       Starts the loop from 1
i <= iNo	                  Repeats while i is less than or equal to the input
i += 2	                      Increases the counter by 2
"printf(""%d\t"", i)"	      Prints the current number
for	                          Repeats a block of code
*/

#include<stdio.h>

void OddDisplay(int iNo)
{
    int i = 0;
    for (i = 1; i <= iNo; i += 2)
    {
        printf("%d\t", i);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d", &iValue);

    OddDisplay(iValue);

    return 0;
}