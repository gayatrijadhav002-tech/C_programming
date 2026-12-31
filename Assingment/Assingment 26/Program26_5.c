/*
Q5. ASCII Value in Decimal, Octal, Hexadecimal
Question: Accept character from user and display its ASCII value in decimal, octal and hexadecimal format.

Input:
A

Output:
Decimal      65
Octal        0101
Hexadecimal  0X41

Formula:
%d for Decimal, %o for Octal, %X for Hexadecimal

Logic
1. Accept character from the user.
2. Pass character to the Display function.
3. Print ch in Decimal using %d.
4. Print ch in Octal using %o.
5. Print ch in Hexadecimal using %X.
6. Return.

Logic Explanation (With Example)
Suppose the user enters ch = 'A'.

Step 1: Accept character.
cValue = 'A'

Step 2: Call the function.
Display('A')

Step 3: Print values.
'A' cha ASCII Decimal = 65
'A' cha ASCII Octal = 101
'A' cha ASCII Hexadecimal = 41

Char la %d ne print kela ki tyacha ASCII number yeto.

Output:-
Enter the character: A
Decimal      65
Octal        0101
Hexadecimal  0X41
*/

#include<stdio.h>

void Display(char ch)
{
    printf("Decimal\t%d\n", ch);
    printf("Octal\t0%o\n", ch);
    printf("Hexadecimal\t0X%X\n", ch);
}

int main()
{
    char cValue = '\0';
    printf("Enter the character");
    scanf("%c",&cValue);
    Display(cValue);
    return 0;
}