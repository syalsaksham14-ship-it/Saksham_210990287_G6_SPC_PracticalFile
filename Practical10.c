#include <stdio.h>

int main()
{
    int marks, gradeCode;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
        gradeCode = 1;
    } else if (marks >= 75) {
        grade = 'B';
        gradeCode = 2;
    } else if (marks >= 50) {
        grade = 'C';
        gradeCode = 3;
    } else {
        grade = 'F';
        gradeCode = 4;
    }

    printf("Grade = %c\n", grade);
    switch (gradeCode) {
        case 1: printf("Remark: Excellent\n"); break;
        case 2: printf("Remark: Very Good\n"); break;
        case 3: printf("Remark: Pass\n"); break;
        case 4: printf("Remark: Fail\n"); break;
        default: printf("Remark: Invalid\n");
    }
    return 0;
}
