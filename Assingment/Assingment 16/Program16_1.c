/*
Q1. Pattern - A B C D
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
A  B  C  D
A  B  C  D
A  B  C  D
A  B  C  D

Formula:
Ch = 'A' + j - 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print character 'A' + j - 1.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 (1st Row)
j = 1 -> 'A' + 0 = A
j = 2 -> 'A' + 1 = B
j = 3 -> 'A' + 2 = C
j = 4 -> 'A' + 3 = D -> New Line

Step 2: i = 2, 3, 4 same repeat hote.
Pratyek row madhe j parat 1 pasun suru hoto mhanun pratyek veli A B C D yeto.

Output:-
Enter number of rows and columns: 4 4
A  B  C  D
A  B  C  D
A  B  C  D
A  B  C  D
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%c\t", 'A' + j - 1);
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