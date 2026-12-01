#include <stdio.h>
#include <string.h>

#define STRING_SIZE 100

char *strrev(char *str)
{
    size_t left = 0;
    size_t right = strlen(str);

    if (right == 0) {
        return str;
    }
    right--;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
    return str;
}

int main()
{
    int choice, comparison;
    char first[STRING_SIZE], second[STRING_SIZE], result[STRING_SIZE * 2];

    printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("Enter first string: ");
    scanf("%99s", first);

    switch (choice) {
        case 1:
            printf("Length = %zu\n", strlen(first));
            break;
        case 2:
            printf("Enter second string: ");
            scanf("%99s", second);
            strcpy(result, first);
            strcat(result, second);
            printf("Concatenated string = %s\n", result);
            break;
        case 3:
            strcpy(result, first);
            printf("Copied string = %s\n", result);
            break;
        case 4:
            printf("Enter second string: ");
            scanf("%99s", second);
            comparison = strcmp(first, second);
            if (comparison == 0) {
                printf("Strings are equal\n");
            } else if (comparison < 0) {
                printf("First string is smaller\n");
            } else {
                printf("First string is greater\n");
            }
            break;
        case 5:
            printf("Reversed string = %s\n", strrev(first));
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
