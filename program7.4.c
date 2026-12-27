/* Program 7.4 Arrays and Pointers */
#include <stdio.h>

int main(void)
{
    char multiple[] = "My string";
    char *p = NULL;
    p = &multiple[0];

    printf("The address of the first array element  : %p\n", p);

    p = &multiple[1];
    printf("The address of the second array element : %p\n", p);

    p = multiple;
    printf("The address obtained from the array name: %p\n", multiple);

    return 0;
}

/*
    An array name automatically converts into memory address. Decays to the 
    starting address of the first element.
    The address of the first byte of the array is the same as the first byte of 
    the first element of the array.
*/