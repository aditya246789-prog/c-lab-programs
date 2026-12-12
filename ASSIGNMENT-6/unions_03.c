#include <stdio.h>

union student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    union student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Roll Number: %d\n", s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    printf("Name: %s\n", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}