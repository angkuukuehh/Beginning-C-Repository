/* Program 7.3C Pointer to Constants */
#include <stdio.h>

int main(void)
{
    // Pointer to Constants
    long value = 9999L;
    const long *pvalue = &value;

    //*pvalue = 8888L;          // Compiler will show error

    value = 7777L;              // Change value in value as it is not const

    printf("%d\n", *pvalue);    // Same as &value

    long number = 8888L;
    pvalue = &number;           // Change the address from value to number

    printf("%d\n", *pvalue);    // Same as &number

    return 0;
}

/*
    Pointer to Constants
    Used to indicate that the value pointed to must not be changed.
    However, you can change the address stored in the pointer.
    Cannot change the value via *pvalue, but can change where *pvalue is 
    pointing to.
*/
