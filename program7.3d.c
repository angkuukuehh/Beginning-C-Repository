/* Program 7.3D Constant Pointers */
#include <stdio.h>

int main(void)
{
    int count = 43;
    int *const pcount = &count;

    int item = 34;
    //pcount = &item;       // Error because you cannot change a constant pointer address

    printf("Before changing value: %d\n", count);
    *pcount = 345;          // Change the value in count;

    printf("Item remains the same at: %d\n", item);
    printf("After changing value: %d\n", count);
    printf("*pcount: %d\n", *pcount);
    
    return 0;
}

/*
    Constant Pointers
    Used to ensure that the address stored in a pointer cannot be changed.
*/