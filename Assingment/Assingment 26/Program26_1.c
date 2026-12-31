/*
Q1. Display ASCII Table
Question: Write a program which displays ASCII table. Table contains symbol, Decimal, Hexadecimal and Octal representation of every member from 0 to 255.

Input:
No Input

Output:
Decimal  Hex  Octal  Char
0        0    0      ...
1        1    1      ...

Formula:
%d for Decimal, %x for Hex, %o for Octal, %c for Char

Logic
1. Call DisplayASCII function.
2. Run loop from i = 0 to 255.
3. Print i in Decimal, Hex, Octal and Char format.
4. Return.

Logic Explanation (With Example)
Suppose loop starts from 0.

Step 1: i = 0
Decimal = 0, Hex = 0, Octal = 0, Char = (Null)
Step 2: i = 65
Decimal = 65, Hex = 41, Octal = 101, Char = A
Step 3: i = 97
Decimal = 97, Hex = 61, Octal = 141, Char = a

ASCII table madhe pratyek character la ek number aahe, tech %d, %x, %o ne print hoto.

Output:-
Decimal  Hex  Octal  Char
65       41   101    A
97       61   141    a
...
*/

#include<stdio.h>

void DisplayASCII()
{
    int iCnt = 0;
    printf("Decimal\tHex\tOctal\tChar\n");
    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        printf("%d\t%x\t%o\t%c\n", iCnt, iCnt, iCnt, iCnt);
    }
}

int main()
{
    DisplayASCII();
    return 0;
}