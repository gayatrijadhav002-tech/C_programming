/*
Q1. Pattern - 1 to 9 Continuous
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
1  2  3  4
5  6  7  8
9  1  2  3
4  5  6  7

Formula:
iNo = 1, if iNo > 9 then iNo = 1

Logic
1. Accept iRow and iCol from the user.
2. Take iNo = 1 outside loop.
3. Outer loop for rows: i = 1 to iRow.
4. Inner loop for columns: j = 1 to iCol.
5. Print iNo and increment iNo++.
6. If iNo > 9, set iNo = 1.
7. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: iNo = 1
Row 1: Print 1, 2, 3, 4 -> iNo = 5 zala
Row 2: Print 5, 6, 7, 8 -> iNo = 9 zala
Row 3: Print 9, mag iNo 10 zala mhanun parat 1 kela -> Print 1, 2, 3 -> iNo = 4 zala
Row 4: Print 4, 5, 6, 7

9 nantar parat 1 pasun suru hoto mhanun he cyclic pattern aahe.

Output:-
Enter number of rows and columns: 4 4
1  2  3  4
5  6  7  8
9  1  2  3
4  5  6  7
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iNo = 1;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", iNo);
            iNo++;
            if(iNo > 9)
                iNo = 1;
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