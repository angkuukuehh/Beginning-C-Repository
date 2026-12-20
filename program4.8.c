/* Program 4.8 While programming and Summing Integers */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    unsigned long sum = 0UL;        // The sum of the integers
    unsigned int i = 1;             // Indexes through the integers
    unsigned int count = 0;         // The count of integers to be summed

    // Get the count of the number of integers to sum
    printf("\nEnter the number of integers you want to sum: ");
    scanf(" %u", &count);

    // Sum the integers from 1 to count
    while(i <= count)
        sum += i++;

    /*
    Can do this too
    {
        sum = sum + i;
        ++i;                // Prefix / Postfix does not matter here.
    }
    */

    printf("Total of the first %u numbers is %lu\n", count, sum);

    return 0;
}

/*
    while Loop

    While this condition is true
        Keep on doing this

    while (expression)
        statement1;
    statement2;
*/