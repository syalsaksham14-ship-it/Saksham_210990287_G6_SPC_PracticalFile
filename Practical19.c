#include <stdio.h>

int isPrime(int number)
{
    int divisor;

    if (number < 2) {
        return 0;
    }
    for (divisor = 2; divisor * divisor <= number; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int start, end, number, found = 0;

    printf("Enter interval start and end: ");
    scanf("%d %d", &start, &end);
    printf("Prime numbers: ");
    for (number = start; number <= end; number++) {
        if (isPrime(number)) {
            printf("%d ", number);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}
