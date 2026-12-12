#include <stdio.h>

double power(double x, int n) {
    if(n == 0) {
        return 1;
    }

    return x * power(x, n - 1);
}

int main() {
    double x;
    int n;

    printf("Enter base and exponent: ");
    scanf("%lf %d", &x, &n);

    printf("Result = %.2lf", power(x, n));

    return 0;
}