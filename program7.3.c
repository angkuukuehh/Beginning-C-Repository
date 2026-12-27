/* Program 7.3 Using pointer arguments to scanf_s */
#include <stdio.h>

int main(void)
{
    int value = 0;

    int *pvalue = &value;           // Declare pvalue as pointer to int, define variable pvalue with address of value
                                    // Use int y = 0; y = 5 analogy
                                    // int *pvalue = NULL; pvalue = &value;
                                    
    printf("Input an integer: ");
    scanf(" %d", pvalue);           // pvalue and &value is the same here
    printf("You entered %d.\n", value);

    *pvalue = 24;

    printf("You entered %d.\n", value);

    return 0;
}
