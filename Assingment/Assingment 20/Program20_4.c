/*
Q4. Pattern - Border * , Upper # , Lower $ , Anti Diagonal *
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 6  iCol = 6

Output:
*  *  *  *  *  *
*  #  #  #  *  *
*  #  #  *  $  *
*  #  *  $  $  *
*  *  $  $  $  *
*  *  *  *  *  *

Formula:
If Border OR i + j == iCol + 1 -> *
Else If i + j < iCol + 1 -> #
Else -> $

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If Border or Anti Diagonal, print *.
5. Else if i + j < iCol + 1, print #.
6. Else print $.
7. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 6, iCol = 6. iCol + 1 = 7.

Step 1: i = 1 -> * * * * * *
Step 2: i = 2 -> j=2,3,4 la i+j < 7 -> # # #, j=5 la 7 -> *, Border -> * * # # # * *
Step 3: i = 3 -> j=2,3 -> #, j=4 la 7 -> *, j=5 la 8>7 -> $ -> * # # * $ *
Step 4: i = 4 -> j=2 -> #, j=3 la 7 -> *, j=4,5 -> $ -> * # * $ $ *
Step 5: i = 5 -> j=2 la 7 -> *, j=3,4,5 -> $ -> * * $ $ $ *
Step 6: i = 6 -> * * * * * *

Anti Diagonal chya var # aani khali $ aahe.

Output:-
Enter number of rows and columns: 6 6
*  *  *  *  *  *
*  #  #  #  *  *
*  #  #  *  $  *
*  #  *  $  $  *
*  *  $  $  $  *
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
            else if(i + j < iCol + 1)
                printf("#\t");
            else
                printf("$\t");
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