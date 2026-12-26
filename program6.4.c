/* Program 6.4 */
#define __STDC_WANT_LIB_EXT1__ 1
#include <stdio.h>
#include <string.h>

int main(void)
{
    // FInding the length of a String
    const char str[] = "How many characters does this string contain?";

    printf("without null character: %zu\n", strlen(str));
    printf("with null character:    %zu\n", sizeof str);

#ifdef __STDC_LIB_EXT1__
    printf("without null character: %zu\n", strnlen_s(str, sizeof str));
#endif

    // Copying Strings
    
return 0;
}

/*
    Finding the length of a String
    strlen() - counts till before null character
    sizeof() - counts the entire string

    Copying String
    strcpy()
*/