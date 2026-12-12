#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int age;
    float salary;

    fp = fopen("emp.txt", "w");

    if (fp == NULL) {
        printf("Unable to create file.");
        return 1;
    }

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter salary: ");
    scanf("%f", &salary);

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);
    fprintf(fp, "Salary: %.2f\n", salary);

    fclose(fp);

    printf("Employee information stored successfully in emp.txt");

    return 0;
}