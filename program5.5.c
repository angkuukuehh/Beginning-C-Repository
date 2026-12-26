/* Program 5.5 Using the & Operator */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    // Define some integer variables
    long a = 1L;
    long b = 2L;
    long c = 3L;

    // Define some floating-point variables
    double d = 4.0;
    double e = 5.0;
    double f = 6.0;

    printf("A variable of type long occupies %lu bytes.", sizeof(long));
    printf("\nHere are the addresses of some variables of type long:");
    printf("\nThe address of a is: %p The address of b is: %p", &a, &b);
    printf("\nThe address of c is: %p", &c);

    printf("\n\nA variable of type double occupies %lu bytes.", sizeof(double));
    printf("\nHere are the addresses of some variables of type double:");
    printf("\nThe address of d is: %p The address of e is: %p", &d, &e);
    printf("\nThe address of f is: %p\n", &f);

    return 0;
}

/*
    sizeof produces a value of unsigned integer, therefore use %u
    %lu - unisgned long integer
    %p - format specifier used to print a pointer (memory address), usually in 
         hexadeciaml
*/
/*
    Initializing Array
    To initialize the whole array, there must be one value for each element. 
    double values[5] = {1.5, 2.5, 3.5, 4.5, 5.5};

    If there are fewer initializing values than elements, the elements without
    initializing values will be set to 0.
    double values[5] = {1.5, 2.5, 3.5}
    
    Compiler assume the number of elements in the array. In this case, 10.
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29};
*/