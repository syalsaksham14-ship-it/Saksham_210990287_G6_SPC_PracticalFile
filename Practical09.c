#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t;
    double b, c, p;
    double velocity, displacement, resultT, resultH;

   printf("Enter u, a, and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("Enter b, c, and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    velocity = u + a * t;
    displacement = u * t + 0.5 * a * t * t;
    resultT = 2 * a + sqrt(b) + 9 * c;
    resultH = sqrt(b * b + p * p);

    printf("(i) V = %.2f\n", velocity);
    printf("(ii) S = %.2f\n", displacement);
    printf("(iii) T = %.2f\n", resultT);
    printf("(iv) H = %.2f\n", resultH);
    return 0;
}
