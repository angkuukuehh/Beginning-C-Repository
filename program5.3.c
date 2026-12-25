/* Program 5.3 Averaging Ten Grades - Storing the values the easy way */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int grades[10];                     // Array storing 10 values
    unsigned int count = 10;            // Number of values to be read
    long sum = 0L;                      // Sum of the numbers
    float average = 0.0f;               // Average of the numbers

    printf("\nEnter the 10 grades:\n"); // Prompt for the input

    // Read the ten numbers to be averaged
    for (unsigned int i = 0; i < count; ++i)
    {
        printf("%2u> ", i + 1);
        scanf("%d",  &grades[i]);       // Read a grade
        sum += grades[i];               // Add it to sum
    }
    average = (float)sum / count;       // Calculate the average

    printf("\nAverage of the ten grades entered is: %.2f\n", average);

    return 0;
}

/*
    Array
    An array is a fixed number of data items that are all of the same type. 
    The data items in an array are referred to as elements, which are all of 
    type int or of type long or of any type.

    int numbers[10];
    Array dimension vs Index values
    Number between square brackets defines how many elements the array contains 
    and is called array dimension. 
    The index values for the elements in the number array run from 0 to 9.
    0 - first element, 9 - last element
    Known as the off-by-one-error.
*/