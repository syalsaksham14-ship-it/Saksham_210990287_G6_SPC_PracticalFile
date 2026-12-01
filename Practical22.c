#include <stdio.h>

int main()
{
    int marks[100], n, i, total = 0, highest, lowest;
    int first[10][10], second[10][10], sum[10][10];
    int rows, columns, row, column;
    double average;

    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid number of students.\n");
        return 0;
    }
    printf("Enter marks: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    average = (double)total / n;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, average, highest, lowest);

    printf("Enter matrix rows and columns (1-10): ");
    scanf("%d %d", &rows, &columns);
    if (rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Invalid matrix size.\n");
        return 0;
    }
    printf("Enter first matrix:\n");
    for (row = 0; row < rows; row++)
        for (column = 0; column < columns; column++)
            scanf("%d", &first[row][column]);
    printf("Enter second matrix:\n");
    for (row = 0; row < rows; row++)
        for (column = 0; column < columns; column++)
            scanf("%d", &second[row][column]);

    printf("Matrix sum:\n");
    for (row = 0; row < rows; row++) {
        for (column = 0; column < columns; column++) {
            sum[row][column] = first[row][column] + second[row][column];
            printf("%d ", sum[row][column]);
        }
        printf("\n");
    }
    return 0;
}
