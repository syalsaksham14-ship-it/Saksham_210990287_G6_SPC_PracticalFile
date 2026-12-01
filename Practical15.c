#include <stdio.h>

int main()
{
    int choice, number, sign;
    char letter;

    printf("1. Vowel or consonant\n2. Positive, negative, or zero\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &letter);
            switch (letter) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                case 'A': case 'E': case 'I': case 'O': case 'U':
                    printf("%c is a vowel\n", letter);
                    break;
                default:
                    printf("%c is a consonant\n", letter);
            }
            break;
        case 2:
            printf("Enter an integer: ");
            scanf("%d", &number);
            sign = (number > 0) ? 1 : (number < 0 ? -1 : 0);
            switch (sign) {
                case 1: printf("Positive\n"); break;
                case -1: printf("Negative\n"); break;
                default: printf("Zero\n");
            }
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
