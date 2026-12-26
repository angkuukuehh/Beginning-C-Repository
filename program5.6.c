/* Program 5.6 Know your hat size */
#define _CRT_NO_SECURE_WARNINGS
#include <stdio.h>

int main(void)
{
    char size[3][12] =  {
      {'6', '6', '6', '6', '7', '7', '7', '7', '7', '7', '7', '7'},
      {'1', '5', '3', '7', ' ', '1', '1', '3', '1', '5', '3', '7'},
      {'2', '8', '4', '8', ' ', '8', '4', '8', '2', '8', '4', '8'}
                        };
                        
    return 0;
}

/*
    2D Array
    int numbers[3][4];        // 3 rows 5 columns
    int numbers[3][4] = {
                            {10, 20, 30, 40},
                            {15, 25, 35, 45},
                            {47, 48, 49, 50}
                        };

    3D Array
    int numbers[2] [3][4];   // 2 sets of 3 rows 4 columns
    int numbers[2][3][4] = {
                                {
                                    {10, 20, 30, 40},
                                    {15, 25, 35, 45},
                                    {47, 48, 49, 50}
                                },
                                {
                                    {10, 20, 30, 40},
                                    {15, 25, 35, 45},
                                    {47, 48, 49, 50}
                                }
                           };

    To process multidimensional array, we need nested loop. The level of 
    nesting will be the number of array dimensions.
    int sum = 0;
    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            for (int k = 0; k < 4; ++k)
            {
                // E.g. Sum all elements in the array
                sum += numbers[i][j][k];
            }
        }
    }
*/