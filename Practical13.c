#include <stdio.h>

int main()
{
    int number, temp, digit, count = 0;
    long long reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);
    temp = number;

    if (temp == 0) {
        count = 1;
    }
    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp /= 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
