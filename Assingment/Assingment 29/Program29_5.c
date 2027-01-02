/*
Q5. Frequency of NO
Question: Accept N numbers from user and accept one another number as NO, return frequency of NO from it.

Input:
N : 6
NO : 66
Elements : 85  66  3  66  93  88

Output:
2

Input:
N : 6
NO : 12
Elements : 85  11  3  15  11  111

Output:
0

Formula:
If Arr[i] == iNo -> iCount++

Logic
1. Accept N, NO and N elements from the user.
2. Pass array and NO to the Frequency function.
3. Take iCount = 0.
4. Run loop from 0 to iLength - 1.
5. If Arr[i] == iNo, increment iCount.
6. Return iCount.

Logic Explanation (With Example)
Suppose N = 6, NO = 66, Elements = 85, 66, 3, 66, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}, iNo = 66

Step 2: Call the function.
Frequency(Arr, 6, 66)

Step 3: Check elements.
85 -> No
66 -> Yes -> iCount = 1
3 -> No
66 -> Yes -> iCount = 2
93 -> No
88 -> No

Step 4: Return the result.
iRet = 2

Q4 madhe 11 fix hota, ithe NO user kadun ghetoy - hech farak aahe.

Output:-
Enter number of elements: 6
Enter the number: 66
2
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            iCount++;
    }
    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    printf("Enter number of elements");
    scanf("%d",&iSize);
    printf("Enter the number");
    scanf("%d",&iValue);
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
    iRet = Frequency(p, iSize, iValue);
    printf("%d",iRet);
    free(p);
    return 0;
}