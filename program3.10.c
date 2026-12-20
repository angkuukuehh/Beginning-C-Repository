/* Program 3.10 Exercising BItwise Operators */
#include <stdio.h>

int main(void)
{
    unsigned int original = 0xABC;
    unsigned int result = 0;
    unsigned int mask = 0xF;        // Rightmost four bits

    printf("\n original = %x", original);

    // Insert first digit in result
    result |= original & mask;      // Put right 4 bits from original in result

    // Get second digit
    original >>= 4;                 // Shift original right four position
    result <<= 4;                   // Make room for next digit
    result |= original & mask;      // Put right 4 bits from original in result

    // Get third digit
    original >>= 4;                 // Shift original right four positions
    result <<= 4;                   // Make room for next digit
    result |= original & mask;      // Put right 4 bits from original in result
    printf("\t result = %X\n", result);

    return 0;
}

/*
    Continue this chapter when im smarter in future...
*/