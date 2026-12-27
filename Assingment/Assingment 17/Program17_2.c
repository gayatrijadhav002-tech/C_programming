/*
Q2. Pattern - Even / Odd Rows
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 5

Output:
2  4  6  8  10
1  3  5  7  9
2  4  6  8  10
1  3  5  7  9

Formula:
Odd Row -> 2 * j
Even Row -> 2 * j - 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i % 2 == 1, print 2 * j, else print 2 * j - 1.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 5.

Step 1: i = 1 (Odd) -> 2*j -> 2, 4, 6, 8, 10
Step 2: i = 2 (Even) -> 2*j - 1 -> 1, 3, 5, 7, 9
Step 3: i = 3 (Odd) -> 2, 4, 6, 8, 10
Step 4: i = 4 (Even) -> 1, 3, 5, 7, 9

Output:-
Enter number of rows and columns: 4 5
2  4  6  8  10
1  3  5  7  9
2  4  6  8  10
1  3  5  7  9
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i % 2 == 1)
                printf("%d\t", 2 * j);
            else
                printf("%d\t", 2 * j - 1);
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