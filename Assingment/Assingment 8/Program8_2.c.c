
/*
1. Question 
Write a C program to display the English word of a given single-digit number (0 to 9) using a user-defined function and a switch statement.

2. Logic
1. Accept a number from the user.
2. Pass the number to the Display() function.
3. Check whether the number is negative.
4. If negative, convert it into a positive number.
5. Use a switch statement to check the number.
6. If the number is between 0 and 9, display its English word.
7. If the number does not match any case, display Invalid Number.
8. Use break to stop execution after a matching case.

3. Output Examples 
Example 1
Enter number5
Five


Example 2
Enter number0
Zero


Example 3
Enter number8
Eight


Example 4
Enter number-3
Three


Example 5
Enter number15
Invalid Number


4. Logic Explanation (Example)
Input:
iNo = 5


First condition:
iNo < 0
5 < 0
FALSE


Switch execution:
switch(5)

case 0 -> FALSE
case 1 -> FALSE
case 2 -> FALSE
case 3 -> FALSE
case 4 -> FALSE
case 5 -> TRUE


Matching statement:
printf("Five");
break;


Output:
Five


5. Important Conditions
Condition / Keyword	                  Meaning
iNo < 0	                    Checks whether the number is negative
iNo = -iNo	                 Converts negative number into positive
switch(iNo)	                Checks the value of the number
case 0 to case 9	         Matches numbers from 0 to 9
break	                     Stops the switch statement
default	                   Executes when no case matches
printf()	               Displays the English word
*/
#include<stdio.h>

void Display(int iNo)
{
    if (iNo < 0)
    {
        iNo = -iNo;
    }

    switch (iNo)
    {
        case 0: printf("Zero");  break;
        case 1: printf("One");   break;
        case 2: printf("Two");   break;
        case 3: printf("Three"); break;
        case 4: printf("Four");  break;
        case 5: printf("Five");  break;
        case 6: printf("Six");   break;
        case 7: printf("Seven"); break;
        case 8: printf("Eight"); break;
        case 9: printf("Nine");  break;
        default: printf("Invalid Number"); break;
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