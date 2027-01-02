/*
Q1. Largest Number
Question: Accept N numbers from user and return the largest number.

Input:
N : 6
Elements : 85  66  3  66  93  88

Output:
93

Formula:
iMax = Arr[0], If Arr[i] > iMax -> iMax = Arr[i]

Logic
1. Accept N and N elements from the user.
2. Pass array to the Maximum function.
3. Take iMax = Arr[0].
4. Run loop from 1 to iLength - 1.
5. If Arr[i] > iMax, update iMax = Arr[i].
6. Return iMax.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}

Step 2: Call the function.
Maximum(Arr, 6)

Step 3: Assume first is largest.
iMax = 85

Step 4: Check remaining.
66 -> 66 > 85? No
3 -> No
66 -> No
93 -> 93 > 85? Yes -> iMax = 93
88 -> 88 > 93? No

Step 5: Return the result.
iRet = 93

Output:-
Enter number of elements: 6
Largest Number is 93
*/

#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iMax = Arr[0];
    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
            iMax = Arr[iCnt];
    }
    return iMax;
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
    iRet = Maximum(p, iSize);
    printf("Largest Number is %d",iRet);
    free(p);
    return 0;
}