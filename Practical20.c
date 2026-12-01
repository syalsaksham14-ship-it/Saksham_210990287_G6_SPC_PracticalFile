#include <stdio.h>

long long factorial(int number)
{
    int i;
    long long result = 1;

    for (i = 1; i <= number; i++) {
        result *= i;
    }
    return result;
}

int isPrime(int number)
{
    int i;

    if (number < 2) {
        return 0;
    }
    for (i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            return 0;
        }
    }
    return 1;
}

void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main()
{
    int number, first, second;

    printf("Enter a non-negative number for factorial: ");
    scanf("%d", &number);
    if (number < 0 || number > 20) {
        printf("Factorial input must be between 0 and 20.\n");
    } else {
        printf("Factorial = %lld\n", factorial(number));
    }
    printf("Enter a number for prime check: ");
    scanf("%d", &number);
    printf("%d %s prime\n", number, isPrime(number) ? "is" : "is not");

    printf("Enter two integers to swap: ");
    scanf("%d %d", &first, &second);
    swap(&first, &second);
    printf("After swap: %d %d\n", first, second);
    return 0;
}
