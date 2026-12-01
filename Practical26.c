#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main()
{
    struct Student students[50];
    int n, i;

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Enter roll number, name, and marks for student %d: ", i + 1);
        scanf("%d %49s %f", &students[i].rollNumber,
              students[i].name, &students[i].marks);
    }

    printf("\nStudent Details\n");
    for (i = 0; i < n; i++) {
        printf("Roll Number: %d\nName: %s\nMarks: %.2f\n\n",
               students[i].rollNumber, students[i].name, students[i].marks);
    }
    return 0;
}
