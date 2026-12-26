/*
Q2. Factors in Decreasing Order
Question: Write a program which accept number from user and display its factors in decreasing order.

Input:
12

Output:
6  4  3  2  1

Formula:
Factor = iNo % iCnt == 0

Logic
1. Accept the number from the user.
2. Pass the number to the FactRev function.
3. If number is negative, convert it to positive.
4. Run loop from iNo / 2 to 1 in reverse.
5. If iNo % iCnt == 0, print iCnt.

Logic Explanation (With Example)
Suppose the user enters iNo = 12.

Step 1: Accept the number.
iValue = 12

Step 2: Call the function.
FactRev(12)

Step 3: Check from 6 to 1.
6 -> 12 % 6 == 0 -> Print 6
5 -> 12 % 5 != 0 -> Skip
4 -> 12 % 4 == 0 -> Print 4
3 -> 12 % 3 == 0 -> Print 3
2 -> 12 % 2 == 0 -> Print 2
1 -> 12 % 1 == 0 -> Print 1

Output:-
Enter number: 12
6  4  3  2  1

*/

#include<stdio.h>

void FactRev(int iNo)
{
    int iCnt = 0;
    if(iNo < 0)
        iNo = -iNo;

    for(iCnt = iNo / 2; iCnt >= 1; iCnt--)
    {
        if(iNo % iCnt == 0)
            printf("%d\t",iCnt);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    FactRev(iValue);
    return 0;
}