#include <stdio.h>

struct Complex {
    double real;
    double imaginary;
};

int main()
{
    struct Complex first, second, sum;

    printf("Enter first complex number (real imaginary): ");
    scanf("%lf %lf", &first.real, &first.imaginary);
    printf("Enter second complex number (real imaginary): ");
    scanf("%lf %lf", &second.real, &second.imaginary);

    sum.real = first.real + second.real;
    sum.imaginary = first.imaginary + second.imaginary;
    printf("Sum = %.2f %+.2fi\n", sum.real, sum.imaginary);
    return 0;
}
