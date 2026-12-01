#include <stdio.h>

int main()
{
    int first[10][10], second[10][10], product[10][10] = {{0}};
    int rowsA, columnsA, rowsB, columnsB;
    int row, column, k;

    printf("Enter rows and columns of first matrix (1-10): ");
    scanf("%d %d", &rowsA, &columnsA);
    printf("Enter rows and columns of second matrix (1-10): ");
    scanf("%d %d", &rowsB, &columnsB);

    if (rowsA < 1 || rowsA > 10 || columnsA < 1 || columnsA > 10 ||
        rowsB < 1 || rowsB > 10 || columnsB < 1 || columnsB > 10 ||
        columnsA != rowsB) {
        printf("Invalid matrix dimensions for multiplication.\n");
        return 0;
    }

    printf("Enter first matrix:\n");
    for (row = 0; row < rowsA; row++)
        for (column = 0; column < columnsA; column++)
            scanf("%d", &first[row][column]);

    printf("Enter second matrix:\n");
    for (row = 0; row < rowsB; row++)
        for (column = 0; column < columnsB; column++)
            scanf("%d", &second[row][column]);

    for (row = 0; row < rowsA; row++) {
        for (column = 0; column < columnsB; column++) {
            for (k = 0; k < columnsA; k++) {
                product[row][column] += first[row][k] * second[k][column];
            }
        }
    }

    printf("Product matrix:\n");
    for (row = 0; row < rowsA; row++) {
        for (column = 0; column < columnsB; column++) {
            printf("%d ", product[row][column]);
        }
        printf("\n");
    }
    return 0;
}
