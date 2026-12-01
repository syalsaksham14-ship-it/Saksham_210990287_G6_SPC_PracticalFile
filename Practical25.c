#include <stdio.h>

int main()
{
    int matrix[10][10], rows, columns, row, column;

    printf("Enter rows and columns (1-10): ");
    scanf("%d %d", &rows, &columns);
    if (rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Invalid matrix size.\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (row = 0; row < rows; row++)
        for (column = 0; column < columns; column++)
            scanf("%d", &matrix[row][column]);

    printf("Transpose:\n");
    for (column = 0; column < columns; column++) {
        for (row = 0; row < rows; row++) {
            printf("%d ", matrix[row][column]);
        }
        printf("\n");
    }
    return 0;
}
