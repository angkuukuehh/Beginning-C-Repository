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
    Prefix Form
    ++number;       // Increase the value by 1
    --number;       // Decrease the value by 1
    
    Postfix Form
    number++;       // Use the value in number, then increase by 1
    number--;       // Use the value in number, then decrease by 1

    for loop
    for(starting_condition (1); continuation_condition (2); action_per_iteration (4))
        loop_statement; (3)
    next_statement;
    
    1 - This expression is only executed once when the loop starts. 
        It is local and does not exist outside the for loop.
    2 - Logical expression that evaluates to true / false.
        True = Loop continue. False = Loop exits.
    3 - Statement to execute
    4 - ++count Executed at the end of each loop iteration after '3'.
*/