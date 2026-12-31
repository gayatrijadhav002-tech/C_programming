/*
Q5. Exam Time by Division
Question: Accept division of student from user and depends on the division display exam timing. A at 7 AM, B at 8.30 AM, C at 9.20 AM and D at 10.30 AM. (Application should be case insensitive)

Input:
C

Output:
Your exam at 9.20 AM

Input:
d

Output:
Your exam at 10.30 AM

Formula:
If ch is Small, ch = ch - 32. Then switch(ch)

Logic
1. Accept division from the user.
2. Pass division to the DisplaySchedule function.
3. If division is small, convert it to capital by -32.
4. Switch case ne time print kara.
5. If division A,B,C,D nasel tar Invalid print kara.

Logic Explanation (With Example)
Suppose the user enters chDiv = 'd'.

Step 1: Accept division.
cValue = 'd'

Step 2: Call the function.
DisplaySchedule('d')

Step 3: Convert to Capital.
'd' is small, mhanun 'd' - 32 = 'D'

Step 4: Switch.
case 'D' -> Print "Your exam at 10.30 AM"

Jar 'C' takla asta tar "Your exam at 9.20 AM" aala asta.

Output:-
Enter your division: d
Your exam at 10.30 AM
*/

#include<stdio.h>

void DisplaySchedule(char chDiv)
{
    if(chDiv >= 'a' && chDiv <= 'z')
        chDiv = chDiv - 32;

    switch(chDiv)
    {
        case 'A':
            printf("Your exam at 7 AM");
            break;
        case 'B':
            printf("Your exam at 8.30 AM");
            break;
        case 'C':
            printf("Your exam at 9.20 AM");
            break;
        case 'D':
            printf("Your exam at 10.30 AM");
            break;
        default:
            printf("Invalid Division");
            break;
    }
}

int main()
{
    char cValue = '\0';
    printf("Enter your division");
    scanf("%c",&cValue);
    DisplaySchedule(cValue);
    return 0;
}