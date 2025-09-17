#include <stdio.h>

enum coordinates {
    columns = 3,
    lines = 4
};

// int det (int A[][columns], int sizeY, int sizeX);
void PrintIntArray (const int (* arr)[columns], int sizeY, int sizeX);

int main()
{
    int arr[][columns] = {{10, 90, 80},
                             {70, 40, 30},
                             {15, 45, 95},
                             {60, 20, 50}};

    printf ("Here is your array:\n");
    PrintIntArray (arr, lines, columns);
}

void PrintIntArray (const int (* arr)[columns], int sizeY, int sizeX)
{
    for (int y = 0; y < sizeY; y++) {
        for (int x = 0; x < sizeX; x++) {
            printf ("%9d ", * ((int *) arr + y * sizeX + x)); // arr[y][x]
        }

        printf ("\b\n");
    }
}
