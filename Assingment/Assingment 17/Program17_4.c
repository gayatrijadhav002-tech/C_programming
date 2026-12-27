/*
Q4. Pattern - Positive / Negative
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 5  iCol = 5

Output:
1  2  3  4  5
-1 -2 -3 -4 -5
1  2  3  4  5
-1 -2 -3 -4 -5
1  2  3  4  5

Formula:
Odd Row -> j
Even Row -> -j

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i % 2 == 1, print j, else print -j.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 5, iCol = 5.

Step 1: i = 1 (Odd) -> 1 2 3 4 5
Step 2: i = 2 (Even) -> -1 -2 -3 -4 -5
Step 3: i = 3 (Odd) -> 1 2 3 4 5
Step 4: i = 4 (Even) -> -1 -2 -3 -4 -5
Step 5: i = 5 (Odd) -> 1 2 3 4 5

Fakt minus cha farak aahe, value tech j aahe.

Output:-
Enter number of rows and columns: 5 5
1  2  3  4  5
-1 -2 -3 -4 -5
1  2  3  4  5
-1 -2 -3 -4 -5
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
            if(i % 2 == 1)
                printf("%d\t", j);
            else
                printf("%d\t", -j);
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