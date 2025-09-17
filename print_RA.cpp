#include <stdio.h>
#include <assert.h>

#include "rectangle_arrays.h"

#define CRES "\e[0m"
#define GRN "\e[0;32m"

void PrintIntArray (const int arr[][columns], int sizeY, int sizeX)
{
    assert (arr != NULL);

    printf ("  ");

    for (int x = 0; x < sizeX; x++)
        printf (GRN "%9d " CRES, x);

    printf("\n");

    for (int y = 0; y < sizeY; y++) {
        printf (GRN "%d " CRES, y);

        for (int x = 0; x < sizeX; x++) {
            printf ("%9d ", arr[y][x]);
        }

        printf ("\b\n");
    }
}
