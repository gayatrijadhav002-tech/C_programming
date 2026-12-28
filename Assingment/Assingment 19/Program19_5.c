/*
Q5. Pattern - Upper Triangle Numbers
Question: Accept number of rows and number of columns from user and display below pattern.

Input:
iRow = 4  iCol = 4

Output:
1  2  3  4
   2  3  4
      3  4
         4

Formula:
If j < i -> Blank Space
Else -> j

Logic
1. Accept iRow and iCol from the user.
2. Outer loop for rows: i = 1 to iRow.
3. Inner loop for columns: j = 1 to iCol.
4. If j < i, print blank space, else print j.
5. After inner loop, print new line.

Logic Explanation (With Example)
Suppose iRow = 4, iCol = 4.

Step 1: i = 1 -> j=1,2,3,4 -> 1 2 3 4
Step 2: i = 2 -> j=1 -> Blank, j=2,3,4 -> 2 3 4 ->   2 3 4
Step 3: i = 3 -> j=1,2 -> Blank, j=3,4 -> 3 4 ->     3 4
Step 4: i = 4 -> j=1,2,3 -> Blank, j=4 -> 4 ->       4

Column number ch print hoto, mhanun j print kela aahe.

Output:-
Enter number of rows and columns: 4 4
1  2  3  4
   2  3  4
      3  4
         4
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(j < i)
                printf("\t");
            else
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