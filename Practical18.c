#include <stdio.h>

int main()
{
    int i, n, evenSum = 0, counter;

    printf("First 10 Fibonacci numbers:\n");
    {
        int first = 0, second = 1, next;
        for (i = 0; i < 10; i++) {
            printf("%d", first);
            if (i < 9) {
                printf(" ");
            }
            next = first + second;
            first = second;
            second = next;
        }
        printf("\n");
    }

    printf("Enter N for sum of even numbers from 1 to N: ");
    scanf("%d", &n);
    for (i = 1; ; i++) {
        if (i > n) {
            break;
        }
        if (i % 2 != 0) {
            continue;
        }
        evenSum += i;
    }
    printf("Sum of even numbers = %d\n", evenSum);

    printf("Numbers printed using goto: ");
    counter = 1;
print_next:
    if (counter > 5) {
        goto finished;
    }
    printf("%d ", counter);
    counter++;
    goto print_next;
finished:
    printf("\n");
    return 0;
}
