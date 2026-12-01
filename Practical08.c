#include <stdio.h>

int main()
{
    int a, b, c, wholeNumber, charCode;
    float decimalNumber, intAsFloat;
    char letter, convertedCharacter;
    int maximum;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a >= b && a >= c) ? a : (b >= c ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("Enter a float and a character: ");
    scanf("%f %c", &decimalNumber, &letter);

    wholeNumber = (int)decimalNumber;
    intAsFloat = (float)a;
    convertedCharacter = (char)a;
    charCode = (int)letter;

    printf("Float cast to int = %d\n", wholeNumber);
    printf("Int cast to float = %.2f\n", intAsFloat);
    printf("Int cast to char = %c\n", convertedCharacter);
    printf("Char cast to int = %d\n", charCode);
    return 0;
}
