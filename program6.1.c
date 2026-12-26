/* Program 6.1 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    printf("The character \0 is used to terminate a string.");
    return 0;
}

/*
    C does not have a string type. C uses an array of elements of type char to
    store a string.

    Null Character / String Terminator - \0
    A string is always terminated by a null character. Therefore, the length of 
    a string is always one greater than the number of characters in the string.
    Anything after this character will not be printed.

    char saying[20];
    This variable can accommodate a string that contains up to 19 characters to 
    allow for one element for the termination character.

    char saying[] = "This is a string.";
    Compiler will assign 18. 17 elements + 1 null character.

    %s - output a null terminated string
*/