/*
Q2. Difference between Frequency of Even and Odd
Question: Accept N numbers from user and return difference between frequency of even number and odd numbers.

Input:
N : 7
Elements : 85  66  3  80  93  88  90

Output:
1 (4 - 3)

Formula:
Difference = iEvenCount - iOddCount

Logic
1. Accept N and N elements from the user.
2. Pass array to the Frequency function.
3. Take iEvenCount = 0 and iOddCount = 0.
4. Run loop from 0 to iLength - 1.
5. If Even, increment iEvenCount else increment iOddCount.
6. Return iEvenCount - iOddCount.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 80, 93, 88, 90.

Step 1: Accept elements.
Arr = {85, 66, 3, 80, 93, 88, 90}

Step 2: Call the function.
Frequency(Arr, 7)

Step 3: Check elements.
85 -> Odd -> iOddCount = 1
66 -> Even -> iEvenCount = 1
3 -> Odd -> iOddCount = 2
80 -> Even -> iEvenCount = 2
93 -> Odd -> iOddCount = 3
88 -> Even -> iEvenCount = 3
90 -> Even -> iEvenCount = 4

Step 4: Calculate difference.
Difference = 4 - 3 = 1

Output:-
Enter number of elements: 7
1
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iEvenCount = 0, iOddCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
            iEvenCount++;
        else
            iOddCount++;
    }
    return iEvenCount - iOddCount;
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
    iRet = Frequency(p, iSize);
    printf("%d",iRet);
    free(p);
    return 0;
}