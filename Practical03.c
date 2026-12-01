/* Practical 3: Macros, preprocessor directives, and comments */
#include <stdio.h>

#define PI 3.14159

int main()
{
    double radius, area;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    /* PI is defined once above and reused in the calculation. */
    area = PI * radius * radius;
    printf("Area = %.2f\n", area);
    return 0;
}
