/* Program 3.9A Finding the limits */
#include <stdio.h>
#include <limits.h>

int main(void)
{
    printf("Variables of type char store values from %d to %d\n", CHAR_MIN, CHAR_MAX);
    return 0;
}

/*
    Bitwise Operators
    & Bitwise AND operator
    int x = 13;         x       0 0 0 0 1 1 0 1
    int y = 6;          y       0 0 0 0 0 1 1 0
    int z = x & y;      x & y   0 0 0 0 0 1 0 0
    if both bits are 1, the resulting bit is 1

    | Bitwise OR operator
    int x = 13;         x       0 0 0 0 1 1 0 1
    int y = 6;          y       0 0 0 0 0 1 1 0
    int z = x | y;      x | y   0 0 0 0 1 1 1 1
    if either or both of the corresonding bits are 1, resulting bits is 1

    ^ Bitwise XOR operator
    int x = 13;         x       0 0 0 0 1 1 0 1
    int y = 6;          y       0 0 0 0 0 1 1 0
    int z = x ^ y;      x ^ y   0 0 0 0 1 0 1 1
    same bits = 0, different bits = 1

    ~ Bitwise NOT operator, also called 1's complement operator
    int x = 13;         x       0 0 0 0 1 1 0 1
    int z = ~x;         ~x      1 1 1 1 0 0 1 0
    Flip the bits

    << Bitwise shift left operator
    int value = 12;                     value   0 0 0 0 1 1 0 0
    int shiftcount = 3;                         shift left by 3
    int result = value << shiftcount;   result  0 1 1 0 0 0 0 0

    >> Bitwise shift right operator
    int value = 13;                     value   0 0 0 0 1 1 0 0
    int shiftcount = 2;                         shift left by 2
    int result = value >> shiftcount;   result  0 0 0 0 0 0 1 1
    if the 1 bits are too much to the right, it falls off. No replacement. 
*/