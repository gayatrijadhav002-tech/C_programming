/*
Q3. Display Elements Even and Divisible by 5
Question: Accept N numbers from user and display all such elements which are even and divisible by 5.

Input:
N : 6
Elements : 85  66  3  80  93  88

Output:
80

Formula:
Arr[i] % 2 == 0 && Arr[i] % 5 == 0

Logic
1. Accept N and N elements from the user.
2. Pass array to the Display function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] is even AND divisible by 5, print Arr[i].
5. Return.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 80, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 80, 93, 88}

Step 2: Call the function.
Display(Arr, 6)

Step 3: Check elements.
85 -> Odd -> Skip (5 ne bhag jato pan Even nahi)
66 -> Even pan 5 ne bhag jat nahi -> Skip
3 -> Skip
80 -> Even aani 5 ne bhag jato -> Print 80
93 -> Skip
88 -> Even pan 5 ne bhag jat nahi -> Skip

Doghi condition pahije mhanun && vaprala.

Output:-
Enter number of elements: 6
80
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0 && Arr[iCnt] % 5 == 0)
            printf("%d\t", Arr[iCnt]);
    }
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
    Display(p, iSize);
    free(p);
    return 0;
}