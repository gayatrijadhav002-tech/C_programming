/*
Q3. Last Occurrence Index of NO
Question: Accept N numbers from user and accept one another number as NO, return index of last occurrence of that NO.

Input:
N : 6
NO : 66
Elements : 85  66  3  66  93  88

Output:
3

Input:
N : 6
NO : 93
Elements : 85  66  3  66  93  88

Output:
4

Input:
N : 6
NO : 12
Elements : 85  11  3  15  11  111

Output:
-1

Formula:
If Arr[i] == iNo -> iPos = iCnt

Logic
1. Accept N, NO and N elements from the user.
2. Pass array and NO to the LastOcc function.
3. Take iPos = -1.
4. Run loop from 0 to iLength - 1.
5. If Arr[i] == iNo, store iCnt in iPos.
6. Return iPos.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88, NO = 66.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}, iNo = 66

Step 2: Call the function.
LastOcc(Arr, 6, 66)

Step 3: Check with Index.
1:66 -> iPos = 1
3:66 -> iPos = 3 (Overwrite hoto)

Step 4: Return the result.
iRet = 3

First madhe thambaycha nahi, shevat paryant jaycha mhanun Last yeto.

Output:-
Enter number of elements: 6
Enter the number: 66
Last occurrence of number is 3
*/

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iPos = -1;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            iPos = iCnt;
    }
    return iPos;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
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
    iRet = LastOcc(p, iSize, iValue);
    if(iRet == -1)
        printf("There is no such number");
    else
        printf("Last occurrence of number is %d",iRet);
    free(p);
    return 0;
}