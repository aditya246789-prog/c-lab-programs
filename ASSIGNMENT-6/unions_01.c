#include <stdio.h>

union employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    union employee emp;

    emp.id = 101;
    printf("Employee ID: %d\n", emp.id);

    printf("Enter employee name: ");
    scanf(" %[^\n]", emp.name);
    printf("Employee Name: %s\n", emp.name);

    emp.salary = 50000.50;
    printf("Employee Salary: %.2f\n", emp.salary);

    return 0;
}