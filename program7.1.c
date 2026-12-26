/* Program 7.1 */
#include <stdio.h>

int main(void)
{
    int number = 0;         // Create a variable of type int
    int *pnumber = NULL;    // Create a pointer variable
    number = 10;

    printf("number's address: %p\n", &number);

    printf("number's value: %d\n\n", number);

    pnumber = &number;      // Store the address of number in pnumber
    printf("pnumber's address: %p\n", (void*)&pnumber);
    printf("pnumber's size: %zd bytes\n", sizeof(pnumber));
    printf("pnumber's value: %d\n", *pnumber);

    *pnumber += 25;         // Indirectly store/change a value in number
    printf("number's value: %d\n\n", number);


    char ch = 0;
    char *pChar = NULL;
    pChar = &ch;
    *pChar = 'a';

    return 0;
}
/*
    type *void
    Means the absence of any type, which can contain the address of a data 
    item of any type.

    Pointers are 8 bytes.

    Declaring Pointers
    int *pnumber = NULL;    // Variable name pnumber is pointer to type integer

    '*' - Dereference / Indirection Operator

    Cast to void* is to prevent a possible warning from the compiler
*/