/*
Q2. Pattern - 1 2 3
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 3

Output:
1  2  3
1  2  3
1  2  3
1  2  3

Formula:
Print j

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print j.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 3.

Step 1: i = 1 -> j=1,2,3 -> 1 2 3
Step 2: i = 2 -> j=1,2,3 -> 1 2 3
Step 3: i = 3 -> 1 2 3
Step 4: i = 4 -> 1 2 3

Column number print hoto mhanun j print kela.

Output:-
Enter number of rows and columns: 4 3
1  2  3
1  2  3
1  2  3
1  2  3
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", j);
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