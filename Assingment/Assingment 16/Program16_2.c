/*
Q2. Pattern - Capital / Small Alternate
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
A  B  C  D
a  b  c  d
A  B  C  D
a  b  c  d

Formula:
If Row is Odd -> 'A' + j - 1
If Row is Even -> 'a' + j - 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If i % 2 == 1, print Capital letter, else print Small letter.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 (Odd) -> Capital -> A B C D
Step 2: i = 2 (Even) -> Small -> a b c d
Step 3: i = 3 (Odd) -> Capital -> A B C D
Step 4: i = 4 (Even) -> Small -> a b c d

Output:-
Enter number of rows and columns: 4 4
A  B  C  D
a  b  c  d
A  B  C  D
a  b  c  d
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
                printf("%c\t", 'A' + j - 1);
            else
                printf("%c\t", 'a' + j - 1);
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