#include <stdio.h>

union student{
    int roll;
    char name[50];
    float marks;
};

int main() {
    union student s;

    s.roll = 101;
    printf("Roll Number: %d\n", s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    printf("Name: %s\n", s.name);

    s.marks = 85.5;
    printf("Marks: %.2f\n", s.marks);

    return 0;
}