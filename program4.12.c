/* Program 4.12 Reversng the digits */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{   
    unsigned int number = 0;                // The number to be reversed
    unsigned int rebmun = 0;                // The reversed number  
    unsigned int temp = 0;                  // Working storage

    // Read in the value to be reversed
    printf("\n Enter a positive integer: ");
    scanf(" %u", &number);
    temp = number;                          // Copy to working storage

    // Reverse the number stored in temp
    do
    {
        rebmun = 10 * rebmun + temp % 10;   // Add rightmost digit of temp to rebmun
        temp = temp / 10;                   // Clear temp
    } while (temp);                         // Continue as long as temp is not 0
    printf("\nThe number %u reversed is %u rebmun ehT\n", number, rebmun);
    
    return 0;
}

/*
    do-while Loop
    The test for whether the loop should continue is at the end of the loop, so
    the loop statement or statement block always executes at least once. The 
    loop will only exit only when the value of expression becomes false.

    do
    {
        Statements for the loop body
    }
    while (expression);

    while loop and the for loop test at the beginning of the loop, so if the
    result is false, the body of the loop will never be executed.
*/

/*
    continue Statement
    Skip the current iteration and continue with the next.

    enum Day { Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };
    for (enum Day day = Monday; day <= Sunday; ++day)
    {
        if (day == Wednesday)
            continue;
        printf("It's not Wednesday!\n");
    }
    enum is an integer type. When day has the value Wednesday, the continue
    statement will execute, and the rest of the current iteration skipped, 
    continuing with Thursday.
*/