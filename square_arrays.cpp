#include <stdio.h>

enum coordinates {
    row = 3
};

int det (int A[][row], int sizeY, int sizeX);
void PrintIntArray (const int arr[][row], int sizeY, int sizeX);

int main()
{
    int arr[row][row] = {{10, 90, 80},
                         {70, 40, 30},
                         {15, 45, 95},};

    printf ("Here is your array:\n");
    PrintIntArray (arr, row, row);
}

void PrintIntArray (const int (*arr)[row], int sizeY, int sizeX)
{
    for (int y = 0; y < sizeY; y++) {
        for (int x = 0; x < sizeX; x++) {
            printf ("%9d ", * ((int *) arr + y * sizeX + x)); // arr[y][x]
        }

        printf ("\b\n");
    }
}
