/*
Q1. Pattern - Anti Diagonal #
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
*  *  *  #
*  *  #  *
*  #  *  *
#  *  *  *

Formula:
If i + j == iCol + 1 -> #
Else -> *

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i + j == iCol + 1, print #, else print *.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4. iCol + 1 = 5.

Step 1: i = 1 -> j=4 la 1+4=5 -> # -> * * * #
Step 2: i = 2 -> j=3 la 2+3=5 -> # -> * * # *
Step 3: i = 3 -> j=2 la 3+2=5 -> # -> * # * *
Step 4: i = 4 -> j=1 la 4+1=5 -> # -> # * * *

Ha ulatya Diagonal aahe, mhanun i + j cha formula yeto.

Output:-
Enter number of rows and columns: 4 4
*  *  *  #
*  *  #  *
*  #  *  *
#  *  *  *
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i + j == iCol + 1)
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