/* Program 7.2  What's the pointer of it all */
#include <stdio.h>

int main(void)
{
    long num1 = 0L;
    long num2 = 0L;
    long *pnum = NULL;          // Declaring a pointer variable
    
    pnum = &num1;               // Get address of num1
    *pnum = 2L;                 // Set num1 to 2c
    ++num2;

    num2 += *pnum;  
    pnum = &num2;               // Switch to address of num2
    ++*pnum;

    printf("num1 = %ld num2 = %ld *pnum=%ld *pnum + num2 = %ld\n", num1, num2, *pnum, *pnum + num2);
    
    return 0;
}
