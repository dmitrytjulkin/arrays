#include <stdio.h>
#include <assert.h>

#include "rectangle_arrays.h"

int FindBiggestInt (const int arr[][columns], int sizeY, int sizeX);

int main ()
{
    int arr[lines][columns] = {{10, 90, 80},
                             {70, 40, 30},
                             {15, 45, 95},
                             {60, 20, 50}};

    ReadIntArray (arr, lines, columns);

    printf ("Here is your array:\n");

    PrintIntArray (arr, lines, columns);
}

int FindBiggestInt (const int arr[][columns], int sizeY, int sizeX)
{
    assert (arr != NULL);

    int max = 0;

    for (int y = 0; y < sizeY; y++)
        for (int x = 0; x < sizeX; x++)
            if (max < arr[y][x])
                max = arr[y][x];

    return max;
}
