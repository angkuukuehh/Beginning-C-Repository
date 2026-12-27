/* Program 7.3A Using nullptr */
#include <stdio.h>
#include <stddef.h>     // For nullptr

int main(void)
{
    int *pvalue1 = NULL;
    int *pvalue2 = 0;
    int *pvalue3 = nullptr;
    int *pvalue4 = (void*)0;
    int *pvalue5;

    printf("ptr: %p\n", pvalue1);
    printf("ptr: %p\n", pvalue2);
    printf("ptr: %p\n", pvalue3);
    printf("ptr: %p\n", pvalue4);
    printf("ptr: %p\n", pvalue5);

    printf("ptr: %d\n", pvalue1);
    printf("ptr: %d\n", pvalue2);
    printf("ptr: %d\n", pvalue3);
    printf("ptr: %d\n", pvalue4);
    printf("ptr: %d\n", pvalue5);

    if (!pvalue3)
    {
        printf("ptr3 nullptr !!!\n");
    }

    if (pvalue3 == NULL)
    {
        printf("ptr3 nullptr !!!\n");
    }

    return 0;
}

/*
    NULL Pointer
    NULL is a special symbol in C that represents the pointer equivalent to zero
    with ordinary numbers.

    int *pvalue1 = NULL;            // nil, contains 0
    int *pvalue2 = 0;               // nil, contains 0
    int *pvalue3 = nullptr;         // nil, contains 0
    int *pvalue4 = (void*)0;        // nil, contains 0
    int *pvalue5;                   // prints an address, contains garbage inside
*/