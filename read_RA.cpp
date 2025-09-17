#include <stdio.h>
#include <assert.h>

#include "rectangle_arrays.h"

void ReadIntArray (int arr[][columns], int sizeY, int sizeX)
{
    assert (arr != NULL);

    printf ("Enter %d int numbers for array:\n", sizeY * sizeX);

    for (int y = 0; y < sizeY; y++)
        for (int x = 0; x < sizeX; x++)
            scanf ("%d", &arr[y][x]);
}
