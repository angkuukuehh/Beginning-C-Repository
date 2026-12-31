/* Program 7.5 Incrementing a Pointer to an Array */
#include <stdio.h>
#include <string.h>
#include <stddef.h>     // For size_t

int main(void)
{
    char multiple[] = "a string";
    char *p = NULL;
    p = multiple;       // can do this because multiple is an array

    for (size_t i = 0; i < strlen(multiple); ++i)
        printf("multiple[%zu] = %c  *(p + %zu) = %c &multiple[%zu] = %p p + %zu = %p\n", 
                        i, multiple[i], i, *(p+i), i, &multiple[i], i, p+i);

    return 0;
}
