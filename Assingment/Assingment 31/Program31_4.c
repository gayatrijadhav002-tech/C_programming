/*
Q4. Display Numbers which Contains 3 Digits
Question: Accept N numbers from user and display all such numbers which contains 3 digits in it.

Input:
N : 6
Elements : 8225  665  3  76  953  858

Output:
665  953  858

Formula:
If Arr[i] >= 100 && Arr[i] <= 999 -> Print Arr[i]

Logic
1. Accept N and N elements from the user.
2. Pass array to the Digits function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] is between 100 to 999, print Arr[i].
5. Return.

Logic Explanation (With Example)
Suppose Elements = 8225, 665, 3, 76, 953, 858.

Step 1: Accept elements.
Arr = {8225, 665, 3, 76, 953, 858}

Step 2: Call the function.
Digits(Arr, 6)

Step 3: Check elements.
8225 -> 4 digits -> Skip
665 -> 3 digits -> Print 665
3 -> 1 digit -> Skip
76 -> 2 digits -> Skip
953 -> 3 digits -> Print 953
858 -> 3 digits -> Print 858

3 digit mhanje 100 te 999 chya madhla number.

Output:-
Enter number of elements: 6
665  953  858
*/

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] <= 999)
            printf("%d\t", Arr[iCnt]);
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
    Digits(p, iSize);
    free(p);
    return 0;
}