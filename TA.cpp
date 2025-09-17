#include <stdio.h>
#include <assert.h>

#include "rectangle_arrays.h"

int FindBiggestInt (const int arr[][columns], int sizeY, int sizeX);

int main ()
{
    int arr[lines][columns] = {{10, 0, 0},
                             {70, 40, 0},
                             {15, 45, 95}};

    ReadIntArray (arr, lines, columns);

    printf ("Here is your array:\n");

    PrintIntArray (arr, lines, columns);
}
