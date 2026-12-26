/* Program 5.5A Coumpond Literals */
#define _CNT_SECURE_NO_WARNINGS
#include <stdio.h>

int irrational(const int pi[], int n)
{
    int result = 0;

    for (int i = 0; i < n; i++)
        result = result + pi[i];

    return result;
}

int main(void)
{
    double values[5] = {1.5, 2.5, 3.5, 4.5, 5.5};
    printf("Size of entire array:  %zu\n", sizeof(values));       // entire array
    printf("Size of first element: %zu\n", sizeof(values[0]));    // first element

    int i = (int){18};
    printf("i.   %d\n", i);

    int *p = (int []){1, 2, 3};
    printf("ii.  %d %d %d\n", p[0], p[1], p[2]);

    int *pt = (int []){4, 5};       // pt points to the first element of this array
    const int *q = &(const int){6};
    printf("iii. %d\n", *pt);
    printf("iv.  %d\n", *q);

    int total = irrational((int[]){3, 1, 4, 1, 5, 9}, 6);
    printf("v.   irrational = %d\n", total);

    return 0;
}

/*
    Compound Literal
    Used to create unnamed objects that have automatic storage duration using 
    a list of initialized values.
*/
/*
    sizeof operator produces a value of type size_t, which is unsigned integer type
    Use %zu to eliminate warning messages during printf()

    Finding the Size of an Array
    double values[5] = {1.5, 2.5, 3.5, 4.5, 5.5};
    printf("%zu", sizeof(values));       // entire array
    printf("%zu", sizeof(values[0]));    // first element
*/