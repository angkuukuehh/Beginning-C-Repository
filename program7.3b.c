/* Program 7.3B Using nullptr + auto */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void function_test(int*)
{
    printf("Function function_test called\n");
}

int main(void)
{
    function_test(nullptr);
    function_test(NULL);
    function_test(0);

    auto cloned_nullptr = nullptr;
    auto cloned_NULL = NULL;
    auto cloned_zero = 0;           // auto created 0 int, but it is not considered null pointer

    function_test(cloned_nullptr);
    function_test(cloned_NULL);
    function_test(cloned_zero);     // Error 

    return 0;
}
