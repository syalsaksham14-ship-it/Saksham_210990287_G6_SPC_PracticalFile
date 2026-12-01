#include <stdio.h>

const int PASS_MARKS = 50;
int collegeCode = 140306;

int main()
{
    int rollNumber = 24;
    float cgpa = 8.75f;
    char grade = 'A';

    printf("College code (global): %d\n", collegeCode);
    printf("Roll number (int): %d\n", rollNumber);
    printf("CGPA (float): %.2f\n", cgpa);
    printf("Grade (char): %c\n", grade);
    printf("Pass marks (constant): %d\n", PASS_MARKS);
    return 0;
}
