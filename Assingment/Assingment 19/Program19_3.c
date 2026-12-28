/*
Q3. Pattern - Diagonal $ , Lower # , Upper *
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 5  iCol = 5

Output:
$  *  *  *  *
#  $  *  *  *
#  #  $  *  *
#  #  #  $  *
#  #  #  #  $

Formula:
If i == j -> $
Else If i > j -> #
Else -> *

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i == j, print $.
5. Else if i > j, print #.
6. Else print *.
7. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 5, iCol = 5.

Step 1: i = 1 -> j=1 -> $, j>1 -> * * * * -> $ * * * *
Step 2: i = 2 -> j=1 -> #, j=2 -> $, j>2 -> * * -> # $ * * *
Step 3: i = 3 -> # # $ * *
Step 4: i = 4 -> # # # $ *
Step 5: i = 5 -> # # # # $

Diagonal chya khali # aani var * aahe.

Output:-
Enter number of rows and columns: 5 5
$  *  *  *  *
#  $  *  *  *
#  #  $  *  *
#  #  #  $  *
#  #  #  #  $
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)
                printf("$\t");
            else if(i > j)
                printf("#\t");
            else
                printf("*\t");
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