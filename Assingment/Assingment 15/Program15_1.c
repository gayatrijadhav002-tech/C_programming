/*
Q1. Print Name
Question: Write a program which accept name from user and print that name.

Input:
Piyush Khairnar

Output:
Piyush Khairnar

Formula:
scanf(" %[^\n]", Name)

Logic
1. Create character array Name[30].
2. Accept full name from user using scanf with [^\n].
3. Print the name using %s.
4. Return 0.

Logic Explanation (With Example)
Suppose the user enters Name = Piyush Khairnar.

Step 1: Create array.
char Name[30];

Step 2: Accept name.
scanf(" %[^\n]", Name);
Space + [^\n] mhanje space saha full line ghe.

Step 3: Print name.
printf("Your name is %s", Name);

Output:-
Please enter full name: Piyush Khairnar
Your name is Piyush Khairnar
*/

#include<stdio.h>

int main()
{
    char Name[30];
    printf("Please enter full name");
    scanf(" %[^\n]", Name);
    printf("Your name is %s", Name);
    return 0;
}