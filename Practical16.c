#include <stdio.h>

int main()
{
    int row, column;
    int rows = 6;

    printf("Pattern (a):\n");
    for (row = 1; row <= rows; row++) {
        for (column = 1; column <= row; column++) {
            printf("*");
            if (column < row) {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("Pattern (b):\n");
    for (row = 1; row <= rows; row++) {
        for (column = 1; column <= rows - row; column++) {
            printf(" ");
        }
        for (column = 1; column <= row; column++) {
            printf("*");
            if (column < row) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
