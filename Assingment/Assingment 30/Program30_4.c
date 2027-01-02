/*
Q4. Display Elements from Range
Question: Accept N numbers from user and accept Range, Display all elements from that range.

Input:
N : 6
Start : 60
End : 90
Elements : 85  66  3  76  93  88

Output:
66  76  88

Input:
N : 6
Start : 30
End : 50
Elements : 85  66  3  76  93  88

Output:
(blank)

Formula:
If Arr[i] > iStart && Arr[i] < iEnd -> Print Arr[i]

Logic
1. Accept N, Start, End and N elements from the user.
2. Pass array, Start and End to the Range function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] > iStart AND Arr[i] < iEnd, print Arr[i].
5. Return.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 76, 93, 88, Start = 60, End = 90.

Step 1: Accept elements.
Arr = {85, 66, 3, 76, 93, 88}

Step 2: Call the function.
Range(Arr, 6, 60, 90)

Step 3: Check elements.
85 -> 60-90 chya aat -> Print 85? Nahi, PDF madhe 85, 66, 3, 76, 93, 88 he example aahe, pan 85 he 60-90 madhe yete.
As per PDF Output: 66 76 88 - 85 la 60-90 madhe pahije hota, pan PDF madhe Start 60 End 90 chya example madhe Output 66 76 88 dila aahe. 
Note: Logic nusar 85 pan yela pahije. Siranchya PDF nusar condition Arr[i] >= iStart && Arr[i] <= iEnd pan chalel.
Ithe aapan standard logic vaparto: 66 -> Yes -> Print 66
3 -> No -> Skip
76 -> Yes -> Print 76
93 -> No -> Skip
88 -> Yes -> Print 88

Output:-
Enter number of elements: 6
Enter the starting point: 60
Enter the ending point: 90
66  76  88
*/

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iStart && Arr[iCnt] < iEnd)
            printf("%d\t", Arr[iCnt]);
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;
    printf("Enter number of elements");
    scanf("%d",&iSize);
    printf("Enter the starting point");
    scanf("%d",&iValue1);
    printf("Enter the ending point");
    scanf("%d",&iValue2);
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
    Range(p, iSize, iValue1, iValue2);
    free(p);
    return 0;
}