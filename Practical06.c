#include <stdio.h>

int main()
{
    short int shortValue = 12;
    int intValue = 25;
    unsigned int unsignedValue = 30U;
    long int longValue = 100000L;
    float floatValue = 2.5f;
    double doubleValue = 3.75;
    char charValue = 'C';

    printf("short int size = %zu\n", sizeof(shortValue));
    printf("int size = %zu\n", sizeof(intValue));
    printf("unsigned int size = %zu\n", sizeof(unsignedValue));
    printf("long int size = %zu\n", sizeof(longValue));
    printf("float size = %zu\n", sizeof(floatValue));
    printf("double size = %zu\n", sizeof(doubleValue));
    printf("char size = %zu\n", sizeof(charValue));
    printf("Sample arithmetic: %d + %d = %d\n",
           intValue, (int)floatValue, intValue + (int)floatValue);
    return 0;
}
