#include <stdio.h>

float rectangleArea(float l, float b) {
    return l * b;
}

float rectanglePerimeter(float l, float b) {
    return 2 * (l + b);
}

float circleArea(float r) {
    return 3.14 * r * r;
}

float circlePerimeter(float r) {
    return 2 * 3.14 * r;
}

float squareArea(float s) {
    return s * s;
}

float squarePerimeter(float s) {
    return 4 * s;
}

int main() {
    int choice;
    float l, b, r, s;

    printf("1. Rectangle\n");
    printf("2. Circle\n");
    printf("3. Square\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Enter length and breadth: ");
            scanf("%f %f", &l, &b);

            printf("Area = %.2f\n", rectangleArea(l, b));
            printf("Perimeter = %.2f", rectanglePerimeter(l, b));
            break;

        case 2:
            printf("Enter radius: ");
            scanf("%f", &r);

            printf("Area = %.2f\n", circleArea(r));
            printf("Circumference = %.2f", circlePerimeter(r));
            break;

        case 3:
            printf("Enter side: ");
            scanf("%f", &s);

            printf("Area = %.2f\n", squareArea(s));
            printf("Perimeter = %.2f", squarePerimeter(s));
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}