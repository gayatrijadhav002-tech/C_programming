/*
1. Question 
Write a C program to classify a given number as Small, Medium, or Large using a user-defined function and an if-else-if ladder.

2. Logic
1. Accept a number from the user.
2. Pass the number to the Number() function.
3. Check whether the number is less than 50.
4. If true, display Small.
5. Otherwise, check whether the number is less than 100.
6. If true, display Medium.
7. Otherwise, display Large.

3. Output Examples 
Example 1
Enter number 25
Small


Example 2
Enter number 75
Medium


Example 3
Enter number 150
Large


Example 4
Enter number 50
Medium


Example 5
Enter number 100
Large


4. Logic Explanation (Example)
Input:
iNo = 75


First condition:
iNo < 50
75 < 50
FALSE


Second condition:
iNo < 100
75 < 100
TRUE
Since the second condition is TRUE, the else if block executes.

Output:
Medium


5. Important Conditions
Condition / Keyword	                 Meaning
iNo < 50	               Checks whether the number is less than 50
iNo < 100	               Checks whether the number is less than 100
if	                       Executes when the first condition is true
else if	                  Checks another condition if the first is false
else	                  Executes when all previous conditions are false


*/
#include<stdio.h>

void Number(int iNo)
{
    if (iNo < 50)
    {
        printf("Small");
    }
    else if (iNo < 100)
    {
        printf("Medium");
    }
    else
    {
        printf("Large");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number");
    scanf("%d", &iValue);

    Number(iValue);

    return 0;
}