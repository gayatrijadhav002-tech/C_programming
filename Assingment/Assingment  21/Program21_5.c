/*
Q5. Pattern - Row Numbers
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
1  1  1  1
2  2  2  2
3  3  3  3
4  4  4  4

Formula:
Print i

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print i.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 -> j=1,2,3,4 -> 1 1 1 1
Step 2: i = 2 -> 2 2 2 2
Step 3: i = 3 -> 3 3 3 3
Step 4: i = 4 -> 4 4 4 4

Row number print hoto mhanun i print kela.

Output:-
Enter number of rows and columns: 4 4
1  1  1  1
2  2  2  2
3  3  3  3
4  4  4  4
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", i);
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