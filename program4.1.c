/* Program 4.1 List ten integers */
#include <stdio.h>

int main(void)
{
    int count = 1;
    for ( ; count <= 10; ++count)
    {
        printf(" %d", count);
    }
    printf("\nAfter the loop count had the value %d.\n", count);

    return 0;
}

/*
    Increment and Decrement Operators
    ++number;       // Increase the value by 1
    --number;       // Decrease the value by 1
    
    for loop
    for (1; 2; 4)
    {
        3;
    }
    
    1 - This expression is only executed once when the loop starts. 
        It is local and does not exist outside the for loop.
    2 - Logical expression that evaluates to true / false.
        True = Loop continue. False = Loop exits.
    3 - Statement to execute
    4 - ++count
*/