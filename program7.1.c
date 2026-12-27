/* Program 7.1 */
#include <stdio.h>

int main(void)
{
    int number = 0;         // A variable of type int initialized to 0
    int *pnumber = NULL;    // A pointer that can point tot type int
    number = 10;

    printf("number's address: %p\n", &number);                  // Output the address

    printf("number's value: %d\n\n", number);                   // Output the value

    pnumber = &number;      // Store the address of number in pnumber
    printf("pnumber's address: %p\n", (void*)&pnumber);         // Output the address
    printf("pnumber's size: %zd bytes\n", sizeof(pnumber));     // Output the size
    printf("pnumber's value: %d\n", *pnumber);                  // Output the value

    *pnumber += 25;         // Indirectly store/change a value in number
    printf("number's value: %d\n\n", number);


    char ch = 0;
    char *pChar = NULL;
    pChar = &ch;
    *pChar = 'a';

    return 0;
}
/*
    Pointers
    Variables that can store addresses are called pointers.
    The address that is stored in a pointer is usually that of another variable.
    "pointer to int" - points to variable of type int
    "pointer to float" - points to variable of type float
    
    type *void
    Means the absence of any type, which can contain the address of a data 
    item of any type.

    Pointers are 8 bytes.

    Declaring Pointers
    int *pnumber = NULL;    // Variable name pnumber is pointer to type integer

    * - Dereference / Indirection Operator
    Used to access the value of the variable pointed to by a pointer.

    %p output format specifier - output the address of the variable
*/