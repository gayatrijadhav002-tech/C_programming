/*
Q3. Difference between Largest and Smallest
Question: Accept N numbers from user and return the difference between largest and smallest number.

Input:
N : 6
Elements : 85  66  3  66  93  88

Output:
90 (93 - 3)

Formula:
Difference = iMax - iMin

Logic
1. Accept N and N elements from the user.
2. Pass array to the Difference function.
3. Take iMax = Arr[0] and iMin = Arr[0].
4. Run loop from 1 to iLength - 1.
5. If Arr[i] > iMax, update iMax. If Arr[i] < iMin, update iMin.
6. Return iMax - iMin.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}

Step 2: Call the function.
Difference(Arr, 6)

Step 3: Find Max and Min in same loop.
iMax = 85, iMin = 85
66 -> iMin = 66
3 -> iMin = 3
66 -> No change
93 -> iMax = 93
88 -> No change

Step 4: Calculate difference.
Difference = 93 - 3 = 90

Step 5: Return the result.
iRet = 90

Output:-
Enter number of elements: 6
Difference is 90
*/

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, iMax = Arr[0], iMin = Arr[0];
    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
            iMax = Arr[iCnt];
        if(Arr[iCnt] < iMin)
            iMin = Arr[iCnt];
    }
    return iMax - iMin;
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
    iRet = Difference(p, iSize);
    printf("Difference is %d",iRet);
    free(p);
    return 0;
}