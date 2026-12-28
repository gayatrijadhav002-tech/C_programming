/*
Q2. Pattern - Upper Triangle *
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
*  *  *  *
*  *  *
*  *
*

Formula:
If j <= iCol - i + 1 -> *
Else -> Blank Space

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If j <= iCol - i + 1, print *, else print blank space.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 -> Limit = 4 -> * * * *
Step 2: i = 2 -> Limit = 3 -> * * *
Step 3: i = 3 -> Limit = 2 -> * *
Step 4: i = 4 -> Limit = 1 -> *

Pratyek row madhe * 1 ne kami hoto.

Output:-
Enter number of rows and columns: 4 4
*  *  *  *
*  *  *
*  *
*
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(j <= iCol - i + 1)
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