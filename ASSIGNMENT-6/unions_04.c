#include <stdio.h>

struct studentstruct{
    int roll;
    char name[50];
    float marks;
};

union studentunion{
    int roll;
    char name[50];
    float marks;
};

int main() {
    printf("Size of structure: %zu bytes\n", sizeof(struct studentstruct));
    printf("Size of union: %zu bytes\n", sizeof(union studentunion));

    return 0;
}