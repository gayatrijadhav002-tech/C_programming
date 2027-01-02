/*
Q5. Display Elements Multiples of 11
Question: Accept N numbers from user and display all such elements which are multiples of 11.

Input:
N : 6
Elements : 85  66  3  55  93  88

Output:
66  55  88

Formula:
Arr[i] % 11 == 0

Logic
1. Accept N and N elements from the user.
2. Pass array to the Display function.
3. Run loop from 0 to iLength - 1.
4. If Arr[i] % 11 == 0, print Arr[i].
5. Return.

Logic Explanation (With Example)
Suppose Elements = 85, 66, 3, 55, 93, 88.

Step 1: Accept elements.
Arr = {85, 66, 3, 55, 93, 88}

Step 2: Call the function.
Display(Arr, 6)

Step 3: Check elements.
85 % 11 != 0 -> Skip
66 % 11 == 0 -> Print 66
3 % 11 != 0 -> Skip
55 % 11 == 0 -> Print 55
93 % 11 != 0 -> Skip
88 % 11 == 0 -> Print 88

Output:-
Enter number of elements: 6
66  55  88
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 11 == 0)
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