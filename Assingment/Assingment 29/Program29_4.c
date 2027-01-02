/*
Q4. Frequency of 11
Question: Accept N numbers from user and return frequency of 11 from it.

Input:
N : 6
Elements : 85  11  3  15  11  111

Output:
2

Input:
N : 6
Elements : 85  66  3  15  93  88

Output:
0

Formula:
If Arr[i] == 11 -> iCount++

Logic
1. Accept N and N elements from the user.
2. Pass array to the Frequency function.
3. Take iCount = 0.
4. Run loop from 0 to iLength - 1.
5. If Arr[i] == 11, increment iCount.
6. Return iCount.

Logic Explanation (With Example)
Suppose Elements = 85, 11, 3, 15, 11, 111.

Step 1: Accept elements.
Arr = {85, 11, 3, 15, 11, 111}

Step 2: Call the function.
Frequency(Arr, 6)

Step 3: Check elements.
85 -> No
11 -> Yes -> iCount = 1
3 -> No
15 -> No
11 -> Yes -> iCount = 2
111 -> No (111 mhanje 11 nahi, purn number baghaycha)

Step 4: Return the result.
iRet = 2

Output:-
Enter number of elements: 6
2
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    iRet = Frequency(p, iSize);
    printf("%d",iRet);
    free(p);
    return 0;
}