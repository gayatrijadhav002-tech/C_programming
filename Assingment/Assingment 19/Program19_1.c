/*
Q1. Pattern - Lower Triangle *
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
*
*  *
*  *  *
*  *  *  *

Formula:
If j <= i -> *
Else -> Blank Space

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If j <= i, print *, else print blank space.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 -> j=1 <=1 -> * -> *
Step 2: i = 2 -> j=1,2 <=2 -> * * -> * *
Step 3: i = 3 -> * * *
Step 4: i = 4 -> * * * *

Ithe # nahi, rikami jaga sodli aahe mhanun Triangle disto.

Output:-
Enter number of rows and columns: 4 4
*
*  *
*  *  *
*  *  *  *
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(j <= i)
                printf("*\t");
            else
                printf("\t");
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    printf("Enter number of rows and columns");
    scanf("%d %d",&iValue1, &iValue2);
    Pattern(iValue1, iValue2);
    return 0;
}