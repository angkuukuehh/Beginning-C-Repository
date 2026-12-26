/* Program 5.7 Averaging a variable number of grades */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    size_t nGrades = 0;

    printf("Enter the number of grades: ");
    scanf("%zd", &nGrades);

    int grades[nGrades];                // Error normal as there is no value yet
    long sum = 0L;
    float average = 0.0f;

    printf("\nEnter the %zd grades:\n", nGrades);

    // Read the numbers to be averaged
    for(size_t i = 0; i < nGrades; ++i)
    {
        printf("%2zd> ", i + 1);
        scanf("%d", &grades[i]);        // Read a grade
        sum += grades[i];               // Add it to sum
    }

    // Prints what is in the array
    printf("The grades you entered are:\n");

    for(size_t i = 0; i < nGrades; ++i)
    {
        printf("Grade[%2zd] = %3d ", i + 1, grades[i]);
        if((i + 1) % 5 == 0)            // After 5 values
        printf("\n");                   // Go to newline
    }

    average = (float)sum / nGrades;     // Calculate the average
    printf("\nAverage of the %zd grades entered is: %.2f\n", nGrades, average);

    return 0;
}

/*
    Variable-Length Array
    Define arrays where dimensions are determined at runtime during the 
    execution of the program

    1D Array
    size_t size = 0;
    printf("Enter the number of elements you want to store: ");
    scanf("%zd", &size);
    float values[size];             // Error expected here

    2D Array
    size_t rows = 0;
    size_t columns = 0;

    printf("Enter the number of rows you want to store: ");
    scanf("%zd", &rows);

    printf("Enter the number of columns you want to stote: ");
    scanf("%zd", &columns);

    float beans[rows][columns];     // Error expected here

    size_t 
    %zd - z tells the compiler that it applies to size_t
*/