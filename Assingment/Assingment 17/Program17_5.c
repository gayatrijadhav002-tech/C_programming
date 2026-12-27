/*
Q5. Pattern - Diagonal Increasing
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
1  2  3  4
2  3  4  5
3  4  5  6
4  5  6  7

Formula:
Value = i + j - 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print i + j - 1.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 -> j = 1 to 4 -> 1, 2, 3, 4
Step 2: i = 2 -> j = 1 to 4 -> 2, 3, 4, 5
Step 3: i = 3 -> j = 1 to 4 -> 3, 4, 5, 6
Step 4: i = 4 -> j = 1 to 4 -> 4, 5, 6, 7

Pratyek row 1 ne pudhe suru hote, mhanun i + j - 1 formula yeto.

Output:-
Enter number of rows and columns: 4 4
1  2  3  4
2  3  4  5
3  4  5  6
4  5  6  7
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", i + j - 1);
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