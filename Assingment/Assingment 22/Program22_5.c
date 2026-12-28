/*
Q5. Pattern - 2 4 6 8 10 12 14 16
Question: Accept number from user and display below pattern.

Input:
8

Output:
2  4  6  8  10  12  14  16

Formula:
Value = 2 * i

Logic
1. Accept the number from the user.
2. Pass the number to the Pattern function.
3. Run loop from i = 1 to iNo.
4. Print 2 * i.
5. Return.

Logic Explanation (With Example)
Suppose the user enters iNo = 8.

Step 1: Accept the number.
iValue = 8

Step 2: Call the function.
Pattern(8)

Step 3: Loop.
i=1 -> 2*1 = 2
i=2 -> 2*2 = 4
i=3 -> 2*3 = 6
i=4 -> 2*4 = 8
i=5 -> 2*5 = 10
i=6 -> 2*6 = 12
i=7 -> 2*7 = 14
i=8 -> 2*8 = 16

2 cha table ch aahe ha.

Output:-
Enter number of elements: 8
2  4  6  8  10  12  14  16
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", 2 * iCnt);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number of elements");
    scanf("%d",&iValue);
    Pattern(iValue);
    return 0;
}