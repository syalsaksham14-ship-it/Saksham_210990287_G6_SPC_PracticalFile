#include <stdio.h>

int main()
{
    int values[100], n, i, j, k, alreadyPrinted, found = 0;

    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    printf("Duplicate values: ");
    for (i = 0; i < n; i++) {
        int occurrences = 0;
        for (j = 0; j < n; j++) {
            if (values[i] == values[j]) {
                occurrences++;
            }
        }
        alreadyPrinted = 0;
        for (k = 0; k < i; k++) {
            if (values[k] == values[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (occurrences > 1 && !alreadyPrinted) {
            printf("%d ", values[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}
