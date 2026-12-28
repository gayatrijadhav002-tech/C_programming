/*
Q3. Pattern - Reverse 5 4 3 2 1
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 3  iCol = 5

Output:
5  4  3  2  1
5  4  3  2  1
5  4  3  2  1

Formula:
Print iCol - j + 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print iCol - j + 1.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 3, iCol = 5.

Step 1: i = 1
j=1 -> 5-1+1=5
j=2 -> 5-2+1=4
j=3 -> 3
j=4 -> 2
j=5 -> 1 -> 5 4 3 2 1

Step 2: i = 2, 3 same repeat hote.

Output:-
Enter number of rows and columns: 3 5
5  4  3  2  1
5  4  3  2  1
5  4  3  2  1
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", iCol - j + 1);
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