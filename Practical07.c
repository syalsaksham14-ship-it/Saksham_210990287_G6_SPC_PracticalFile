#include <stdio.h>

int main()
{
    int a, b, value;

    printf("Enter two integers (second integer must be non-zero): ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    if (b != 0) {
        printf("Integer division = %d\n", a / b);
        printf("Remainder = %d\n", a % b);
    } else {
        printf("Division and remainder are undefined for zero divisor.\n");
    }

    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("(a > 0) && (b > 0) = %d\n", (a > 0) && (b > 0));

    value = a;
    value += b;
    printf("a after value += b = %d\n", value);
    printf("Pre-increment of a = %d\n", ++a);
    printf("Post-decrement of b = %d\n", b--);
    printf("b after post-decrement = %d\n", b);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
