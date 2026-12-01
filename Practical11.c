#include <stdio.h>

int main()
{
    int n, number = 1;
    long long sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);
    while (number <= n) {
        sum += number;
        number++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
