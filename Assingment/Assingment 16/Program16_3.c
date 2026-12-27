/*
Q3. Pattern - A A A / B B B
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 3  iCol = 5

Output:
A  A  A  A  A
B  B  B  B  B
C  C  C  C  C

Formula:
Ch = 'A' + i - 1

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. Print character 'A' + i - 1. (i var depend aahe, j var nahi)
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 3, iCol = 5.

Step 1: i = 1 -> 'A' + 0 = A -> 5 vela A
Step 2: i = 2 -> 'A' + 1 = B -> 5 vela B
Step 3: i = 3 -> 'A' + 2 = C -> 5 vela C

Output:-
Enter number of rows and columns: 3 5
A  A  A  A  A
B  B  B  B  B
C  C  C  C  C
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%c\t", 'A' + i - 1);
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