/* Practical 14: Generate a Fibonacci series */
#include <stdio.h>

int main()
{
    int terms, i;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &terms);
    if (terms < 1) {
        printf("Number of terms must be positive.\n");
        return 0;
    }

    printf("Fibonacci Series: ");
    for (i = 1; i <= terms; i++) {
        printf("%lld", first);
        if (i < terms) {
            printf(" ");
        }
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
