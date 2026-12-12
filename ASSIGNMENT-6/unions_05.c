#include <stdio.h>

struct employeeStruct {
    int id;
    char name[50];
    float salary;
};

union employeeUnion {
    int id;
    char name[50];
    float salary;
};

int main() {

    struct employeeStruct emp1;
    union employeeUnion emp2;

    // Structure
    emp1.id = 101;
    printf("Structure Employee ID: %d\n", emp1.id);

    // Union
    emp2.id = 101;
    printf("Union Employee ID: %d\n", emp2.id);

    // Structure can store all values
    printf("\nStructure:\n");

    emp1.id = 101;
    printf("ID: %d\n", emp1.id);

    // Union demonstration
    printf("\nUnion:\n");

    emp2.salary = 50000.50;
    printf("Salary: %.2f\n", emp2.salary);

    printf("\nSize of structure: %zu bytes\n", sizeof(emp1));
    printf("Size of union: %zu bytes\n", sizeof(emp2));

    return 0;
}