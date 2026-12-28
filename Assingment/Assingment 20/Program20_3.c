/*
Q3. Pattern - Border + Anti Diagonal *
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 6  iCol = 6

Output:
*  *  *  *  *  *
*           *  *
*        *     *
*     *        *
*  *           *
*  *  *  *  *  *

Formula:
If Border OR i + j == iCol + 1 -> *
Else -> Blank Space

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i == 1 || i == iRow || j == 1 || j == iCol || i + j == iCol + 1, print *.
5. Else print blank space.
6. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 6, iCol = 6. iCol + 1 = 7.

Step 1: i = 1 (First Row) -> * * * * * *
Step 2: i = 2 -> j=1 Border -> *, j=5 la 2+5=7 -> *, j=6 Border -> * -> *     *  *
Step 3: i = 3 -> j=1 -> *, j=4 la 3+4=7 -> *, j=6 -> * -> *   *   *
Step 4: i = 4 -> j=1 -> *, j=3 la 4+3=7 -> *, j=6 -> * -> * *     *
Step 5: i = 5 -> j=1 -> *, j=2 la 5+2=7 -> *, j=6 -> * -> * *     *
Step 6: i = 6 (Last Row) -> * * * * * *

Border aani Ulta Diagonal donhi var * yeto.

Output:-
Enter number of rows and columns: 6 6
*  *  *  *  *  *
*           *  *
*        *     *
*     *        *
*  *           *
*  *  *  *  *  *
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i + j == iCol + 1)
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