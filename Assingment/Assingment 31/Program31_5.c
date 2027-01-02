/*
Q5. Display Summation of Digits of Each Number
Question: Accept N numbers from user and display summation of digits of each number.

Input:
N : 6
Elements : 8225  665  3  76  953  858

Output:
17  17  3  13  17  21

Formula:
Digit = iNo % 10, iSum = iSum + Digit, iNo = iNo / 10

Logic
1. Accept N and N elements from the user.
2. Pass array to the DigitsSum function.
3. Run loop for each element.
4. For each element, take iNo = Arr[i], iSum = 0.
5. While iNo != 0, extract digit by % 10 and add in iSum.
6. Print iSum.

Logic Explanation (With Example)
Suppose Elements = 8225, 665, 3, 76, 953, 858.

Step 1: Accept elements.
Arr = {8225, 665, 3, 76, 953, 858}

Step 2: Call the function.
DigitsSum(Arr, 6)

Step 3: Calculate sum for each.
8225 -> 8+2+2+5 = 17
665 -> 6+6+5 = 17
3 -> 3
76 -> 7+6 = 13
953 -> 9+5+3 = 17
858 -> 8+5+8 = 21

Step 4: Print all sums.
17  17  3  13  17  21

Output:-
Enter number of elements: 6
17  17  3  13  17  21
*/

#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iDigit = 0, iSum = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
        printf("%d\t", iSum);
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    printf("Enter number of elements");
    scanf("%d",&iSize);
    p = (int *)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements ",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    DigitsSum(p, iSize);
    free(p);
    return 0;
}