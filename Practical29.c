#include <stdio.h>

#define EMPLOYEE_COUNT 5
#define MONTH_COUNT 3

struct Employee {
    int employeeId;
    char name[100];
    float monthlySalary[MONTH_COUNT];
};

int main()
{
    struct Employee employees[EMPLOYEE_COUNT];
    int i, month;
    float total;

    for (i = 0; i < EMPLOYEE_COUNT; i++) {
        printf("Enter employee ID and name for employee %d: ", i + 1);
        scanf("%d %49s", &employees[i].employeeId, employees[i].name);
        printf("Enter salaries for %d months: ", MONTH_COUNT);
        for (month = 0; month < MONTH_COUNT; month++) {
            scanf("%f", &employees[i].monthlySalary[month]);
        }
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < EMPLOYEE_COUNT; i++) {
        total = 0.0f;
        printf("ID: %d\nName: %s\nMonthly salaries:",
               employees[i].employeeId, employees[i].name);
        for (month = 0; month < MONTH_COUNT; month++) {
            printf(" %.2f", employees[i].monthlySalary[month]);
            total += employees[i].monthlySalary[month];
        }
        printf("\nTotal salary = %.2f\n\n", total);
    }
    return 0;
}
