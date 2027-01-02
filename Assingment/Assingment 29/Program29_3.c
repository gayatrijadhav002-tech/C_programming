/*
Q3. Check Whether 11 is Present or Not
Question: Accept N numbers from user and check whether that numbers contains 11 in it or not.

Input:
N : 6
Elements : 85  66  11  80  93  88

Output:
11 is present

Input:
N : 6
Elements : 85  66  3  80  93  88

Output:
11 is absent

Formula:
If Arr[i] == 11 -> TRUE

Logic
1. Accept N and N elements from the user.
2. Pass array to the Check function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] == 11, return TRUE.
5. If loop ends, return FALSE.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 11, 80, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 11, 80, 93, 88}

Step 2: Call the function.
Check(Arr, 6)

Step 3: Check elements.
85 -> No
66 -> No
11 -> Yes -> return TRUE

11 bhetla ki lagech thambaycha, pudhe baghaychi garaj nahi.

Output:-
Enter number of elements: 6
11 is present
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
            return TRUE;
    }
    return FALSE;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;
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
    bRet = Check(p, iSize);
    if(bRet == TRUE)
        printf("11 is present");
    else
        printf("11 is absent");
    free(p);
    return 0;
}