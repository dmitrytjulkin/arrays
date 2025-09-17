#include <stdio.h>
#include <assert.h>

void PrintArr (const int tArr[], int order);

int main ()
{
    const int order = 3;
    int arr[order][order] = {{10, 0, 0},
                             {70, 40, 0},
                             {15, 45, 95}};

    int tArr[order * (order + 1) / 2] = {10, 70, 40, 15, 45, 95};

    printf ("Here is your triangular matrix:\n");

    PrintArr (tArr, order);
}

void PrintArr (const int* tArr, int order)
{
    int line = 0, column = 0;

    while (line < order) {
        while (column <= line) {

            printf ("%d ", tArr[(line + 1) * line / 2 + column]);

            ++column;
        }
        column = 0;
        ++line;

        printf ("\n");
    }
}
