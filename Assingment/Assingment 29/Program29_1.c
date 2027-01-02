/*
Q1. Frequency of Even Numbers
Question: Accept N numbers from user and return frequency of even numbers.

Input:
N : 6
Elements : 85  66  3  80  93  88

Output:
3

Formula:
If Arr[i] % 2 == 0 -> iCount++

Logic
1. Accept N and N elements from the user.
2. Pass array to the CountEven function.
3. Take iCount = 0.
4. Run loop from 0 to iLength - 1.
5. If Arr[i] is Even, increment iCount.
6. Return iCount.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 80, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 80, 93, 88}

Step 2: Call the function.
CountEven(Arr, 6)

Step 3: Check elements.
85 -> Odd -> Skip
66 -> Even -> iCount = 1
3 -> Odd -> Skip
80 -> Even -> iCount = 2
93 -> Odd -> Skip
88 -> Even -> iCount = 3

Step 4: Return the result.
iRet = 3

Output:-
Enter number of elements: 6
Result is 3
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
            iCount++;
    }
    return iCount;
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
    iRet = CountEven(p, iSize);
    printf("Result is %d",iRet);
    free(p);
    return 0;
}