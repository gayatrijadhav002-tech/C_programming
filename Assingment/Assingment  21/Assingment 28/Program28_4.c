/*
Q4. Display Elements Divisible by 3 and 5
Question: Accept N numbers from user and display all such elements which are divisible by 3 and 5.

Input:
N : 6
Elements : 85  66  3  15  93  88

Output:
15

Formula:
Arr[i] % 3 == 0 && Arr[i] % 5 == 0

Logic
1. Accept N and N elements from the user.
2. Pass array to the Display function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] % 3 == 0 AND Arr[i] % 5 == 0, print Arr[i].
5. Return.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 15, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 15, 93, 88}

Step 2: Call the function.
Display(Arr, 6)

Step 3: Check elements.
85 -> 3 ne bhag jat nahi -> Skip
66 -> 5 ne bhag jat nahi -> Skip
3 -> 5 ne bhag jat nahi -> Skip
15 -> 3 ne pan jato, 5 ne pan jato -> Print 15
93 -> 5 ne bhag jat nahi -> Skip
88 -> Skip

Output:-
Enter number of elements: 6
15
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 3 == 0 && Arr[iCnt] % 5 == 0)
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