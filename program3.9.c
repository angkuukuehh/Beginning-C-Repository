/* Program 3.9 Testing cases */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char answer = 0;            // Stores an input character
    
    printf("Enter Y or N: ");
    scanf(" %c", &answer);

    switch (answer)
    {
        case 'y': case 'Y':
            printf("You responded in the affirmative.\n");
            break;
        case 'n': case 'N':
            printf("You responded in the negative.\n");
            break;
        default:
            printf("You did not respond correctly...\n");
            break;
    }

    return 0;
}

/*
    goto Statement
    goto is diccicult to follow and difficult to fix when things go wrong
    Best to avoid goto statement

    if(dice == 6)
        goto Waldorf;
    else
        goto Jail;                      // Go to the statement labeled Jail
    
    Waldorf:
        comfort = high;
        ...
        // Code to prevent falling through to Jail
    Jail:                             // The label itself. Program control is sent here
        comfort = low;
        ...

*/