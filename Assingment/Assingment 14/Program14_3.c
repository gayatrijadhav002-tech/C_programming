/*
Q3. Display All Non Factors
Question: Write a program which accept number from user and display all its non factors.

Input:
12

Output:
5  7  8  9  10  11

Formula:
Non Factor = iNo % iCnt != 0

Logic
1. Accept the number from the user.
2. Pass the number to the NonFact function.
3. If number is negative, convert it to positive.
4. Run loop from 1 to iNo - 1.
5. If iNo % iCnt != 0, print iCnt.

Logic Explanation (With Example)
Suppose the user enters iNo = 12.

Step 1: Accept the number.
iValue = 12

Step 2: Call the function.
NonFact(12)

Step 3: Check from 1 to 11.
1 -> Factor -> Skip
2 -> Factor -> Skip
3 -> Factor -> Skip
4 -> Factor -> Skip
5 -> 12 % 5 != 0 -> Print 5
6 -> Factor -> Skip
7 -> 12 % 7 != 0 -> Print 7
8 -> Print 8
9 -> Print 9
10 -> Print 10
11 -> Print 11

Output:-
Enter number: 12
5  7  8  9  10  11
*/

#include<stdio.h>

void NonFact(int iNo)
{
    int iCnt = 0;
    if(iNo < 0)
        iNo = -iNo;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
            printf("%d\t",iCnt);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d",&iValue);
    NonFact(iValue);
    return 0;
}