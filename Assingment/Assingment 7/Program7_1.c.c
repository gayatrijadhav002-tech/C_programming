/*
1. Question 

Write a C program to display the pattern $ * repeatedly for a given number of times using a user-defined function.
2. Logic
1. Accept a number from the user.
2. Pass the number to the Pattern() function.
3. If the number is negative, convert it into a positive number.
4. Start a for loop from 1 to the given number.
5. Print $ followed by * in each iteration.
6. Repeat until the loop condition becomes false.

3. Output Examples 
Example 1
Enter number 5
$    *    $    *    $    *    $    *    $    *


Example 2
Enter number 3
$    *    $    *    $    *


Example 3
Enter number 4
$    *    $    *    $    *    $    *


Example 4
Enter number -2
$    *    $    *


Example 5
Enter number 0


4. Logic Explanation (Example)
Input:
iNo = 3


Loop execution:
i = 1
1 <= 3 -> TRUE
Print $    *

i = 2
2 <= 3 -> TRUE
Print $    *

i = 3
3 <= 3 -> TRUE
Print $    *

i = 4
4 <= 3 -> FALSE
Stop loop


Output:
$    *    $    *    $    *


5. Important Conditions
Condition / Expression	           Meaning
iNo < 0	                     Checks whether the number is negative
iNo = -iNo	                 Converts negative number into positive
i = 1	                     Starts the loop from 1
i <= iNo	                Repeats the loop up to the given number
i++	                        Increases the counter by 1
"printf(""$\t*\t"")"	      Prints $ and * with tab spaces
*/

#include<stdio.h>

void Pattern(int iNo)
{
    int i = 0;
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    for (i = 1; i <= iNo; i++)
    {
        printf("$\t*\t");
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}