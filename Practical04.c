#include <stdio.h>

int main()
{
    char name[50];
    int age, marks1, marks2, marks3;

    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &marks1, &marks2, &marks3);

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1: %d\n", marks1);
    printf("Subject 2: %d\n", marks2);
    printf("Subject 3: %d\n", marks3);
    return 0;
}
