/*
Q1. Check Whether NO is Present or Not
Question: Accept N numbers from user and accept one another number as NO, check whether NO is present or not.

Input:
N : 6
NO : 66
Elements : 85  66  3  66  93  88

Output:
TRUE

Input:
N : 6
NO : 12
Elements : 85  11  3  15  11  111

Output:
FALSE

Formula:
If Arr[i] == iNo -> TRUE

Logic
1. Accept N, NO and N elements from the user.
2. Pass array and NO to the Check function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] == iNo, return TRUE.
5. If loop ends, return FALSE.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 66, 93, 88, NO = 66.

Step 1: Accept elements.
Arr = {85, 66, 3, 66, 93, 88}, iNo = 66

Step 2: Call the function.
Check(Arr, 6, 66)

Step 3: Check elements.
85 -> No
66 -> Yes -> return TRUE

Bhetla ki lagech thambaycha, pudhe baghaychi garaj nahi.

Output:-
Enter number of elements: 6
Enter the number: 66
Number is present
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            return TRUE;
    }
    return FALSE;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;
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
    bRet = Check(p, iSize, iValue);
    if(bRet == TRUE)
        printf("Number is present");
    else
        printf("Number is not present");
    free(p);
    return 0;
}