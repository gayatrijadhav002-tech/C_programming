/*
Q2. Smallest Number
Question: Accept N numbers from user and return the smallest number.

Input:
N : 6
Elements : 85  66  3  66  93  88

Output:
3

Formula:
iMin = Arr[0], If Arr[i] < iMin -> iMin = Arr[i]

Logic
1. Accept N and N elements from the user.
2. Pass array to the Minimum function.
3. Take iMin = Arr[0].
4. Run loop from 1 to iLength - 1.
5. If Arr[i] < iMin, update iMin = Arr[i].
6. Return iMin.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}

Step 2: Call the function.
Minimum(Arr, 6)

Step 3: Assume first is smallest.
iMin = 85

Step 4: Check remaining.
66 -> 66 < 85? Yes -> iMin = 66
3 -> 3 < 66? Yes -> iMin = 3
66 -> No
93 -> No
88 -> No

Step 5: Return the result.
iRet = 3

Output:-
Enter number of elements: 6
Smallest Number is 3
*/

#include<stdio.h>
#include<stdlib.h>

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = Arr[0];
    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
            iMin = Arr[iCnt];
    }
    return iMin;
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
    iRet = Minimum(p, iSize);
    printf("Smallest Number is %d",iRet);
    free(p);
    return 0;
}