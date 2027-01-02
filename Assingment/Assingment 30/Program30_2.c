/*
Q2. First Occurrence Index of NO
Question: Accept N numbers from user and accept one another number as NO, return index of first occurrence of that NO.

Input:
N : 6
NO : 66
Elements : 85  66  3  66  93  88

Output:
1

Input:
N : 6
NO : 12
Elements : 85  11  3  15  11  111

Output:
-1

Formula:
If Arr[i] == iNo -> return iCnt

Logic
1. Accept N, NO and N elements from the user.
2. Pass array and NO to the FirstOcc function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] == iNo, return iCnt.
5. If loop ends, return -1.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88, NO = 66.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}, iNo = 66

Step 2: Call the function.
FirstOcc(Arr, 6, 66)

Step 3: Check with Index.
0:85 -> No
1:66 -> Yes -> return 1

66 don vela aahe, pan pahila 1 var aahe mhanun 1 yeto. 12 kuthech nahi mhanun -1 yeto.

Output:-
Enter number of elements: 6
Enter the number: 66
First occurrence of number is 1
*/

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            return iCnt;
    }
    return -1;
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
    iRet = FirstOcc(p, iSize, iValue);
    if(iRet == -1)
        printf("There is no such number");
    else
        printf("First occurrence of number is %d",iRet);
    free(p);
    return 0;
}