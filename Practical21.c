#include <stdio.h>

int sharedValue = 100;

void showStatic(void)
{
    static int callCount = 0;
    callCount++;
    printf("Static call count = %d\n", callCount);
}

void showExtern(void)
{
    extern int sharedValue;
    printf("Extern shared value = %d\n", sharedValue);
}

int main()
{
    auto int automaticValue = 10;
    register int counter;

    printf("Auto variable = %d\n", automaticValue);
    printf("Register loop: ");
    for (counter = 1; counter <= 3; counter++) {
        printf("%d ", counter);
    }
    printf("\n");

    showStatic();
    showStatic();
    showExtern();
    return 0;
}
