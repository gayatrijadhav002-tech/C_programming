/*
Q5. Product of All Odd Elements
Question: Accept N numbers from user and return product of all odd elements.

Input:
N : 6
Elements : 15  66  3  70  10  88

Output:
45

Input:
N : 6
Elements : 44  66  72  70  10  88

Output:
0

Formula:
If Arr[i] % 2 != 0 -> iMult = iMult * Arr[i]

Logic
1. Accept N and N elements from the user.
2. Pass array to the Product function.
3. Take iMult = 1 and iCount = 0.
4. Run loop from 0 to iLength - 1.
5. If Arr[i] is Odd, multiply it in iMult and increment iCount.
6. If iCount == 0, return 0 else return iMult.

Logic Explanation (With Example)
Suppose Elements = 15, 66, 3, 70, 10, 88.

Step 1: Accept elements.
Arr = {15, 66, 3, 70, 10, 88}

Step 2: Call the function.
Product(Arr, 6)

Step 3: Check elements.
15 -> Odd -> iMult = 1 * 15 = 15, iCount = 1
66 -> Even -> Skip
3 -> Odd -> iMult = 15 * 3 = 45, iCount = 2
70 -> Even -> Skip
10 -> Even -> Skip
88 -> Even -> Skip

Step 4: Return the result.
iRet = 45

Dusrya example madhe ek pan Odd nahi mhanun iCount = 0 rahto, mhanun 0 return karto. Nahi tar 1 aala asta.

Output:-
Enter number of elements: 6
Product is 45
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMult = 1, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iMult = iMult * Arr[iCnt];
            iCount++;
        }
    }
    if(iCount == 0)
        return 0;
    return iMult;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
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
    iRet = Product(p, iSize);
    printf("Product is %d",iRet);
    free(p);
    return 0;
}