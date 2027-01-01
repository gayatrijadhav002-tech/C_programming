/*
Q5. Display String in Reverse Order
Question: Write a program which accept string from user and display it in reverse order.

Input:
"MarvellouS"

Output:
"SuollevraM"

Formula:
Find End, Print from End to Start

Logic
1. Accept string from the user.
2. Pass string to the Reverse function.
3. Find end of string (till '\0').
4. Move one step back from '\0'.
5. Print characters from end to start.
6. Return.

Logic Explanation (With Example)
Suppose the user enters str = "MarvellouS".

Step 1: Accept string.
arr = "MarvellouS"

Step 2: Call the function.
Reverse(arr)

Step 3: Find end.
Pointer shevatchya '\0' paryant gheun gela, mag 1 mage aala -> 'S' var.

Step 4: Print reverse.
S -> u -> o -> l -> l -> e -> v -> r -> a -> M
Output = SuollevraM

String badalali nahi, fakt ulta print kela aahe.

Output:-
Enter string: MarvellouS
SuollevraM
*/

#include<stdio.h>

void Reverse(char *str)
{
    char *start = str;
    char *end = str;
    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(end >= start)
    {
        printf("%c", *end);
        end--;
    }
}

int main()
{
    char arr[50];
    printf("Enter string");
    scanf("%[^\n]s",arr);
    Reverse(arr);
    return 0;
}