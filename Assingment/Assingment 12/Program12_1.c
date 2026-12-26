/*
Q.1 Write a program which accept number from user and display its digits in reverse order.

Logic:
1. Accept a number from the user.
2. Check whether the number is negative.
3. Extract the last digit using % operator.
4. Display the extracted digit.
5. Remove the last digit using / operator.
6. Repeat until the number becomes zero.
Logic Explanation :

Input = 2395
- 2395 % 10 = 5
- 2395 / 10 = 239
- 239 % 10 = 9
- 239 / 10 = 23
- 23 % 10 = 3
- 23 / 10 = 2
- 2 % 10 = 2
- 2 / 10 = 0
Output Example:
Enter number
2395
5
9
3
2

Enter number
1018
8
1
0
1

Enter number
9000
0
0
0
9

*/

#include<stdio.h>

void DisplayDigit(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo == 0)
    {
        printf("0");
        return;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        printf("%d\n",iDigit);
        iNo = iNo / 10;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    DisplayDigit(iValue);

    return 0;
}