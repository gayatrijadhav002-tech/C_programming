/*
Q5. Pattern - Border + Diagonal Numbers
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 5  iCol = 5

Output:
1  2  3  4  5
1  2        5
1     3     5
1        4  5
1  2  3  4  5

Formula:
If Border OR i == j -> j
Else -> Blank Space

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i == 1 || i == iRow || j == 1 || j == iCol || i == j, print j.
5. Else print blank space.
6. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 5, iCol = 5.

Step 1: i = 1 (First Row) -> 1 2 3 4 5
Step 2: i = 2 -> j=1 Border -> 1, j=2 Diagonal -> 2, j=5 Border -> 5 -> 1 2     5
Step 3: i = 3 -> j=1 -> 1, j=3 -> 3, j=5 -> 5 -> 1   3   5
Step 4: i = 4 -> j=1 -> 1, j=4 -> 4, j=5 -> 5 -> 1     4 5
Step 5: i = 5 (Last Row) -> 1 2 3 4 5

Border la pan j ch print hoto aani Diagonal la pan j ch print hoto.

Output:-
Enter number of rows and columns: 5 5
1  2  3  4  5
1  2        5
1     3     5
1        4  5
1  2  3  4  5
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i == j)
                printf("%d\t", j);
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