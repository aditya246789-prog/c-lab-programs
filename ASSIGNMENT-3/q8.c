#include <stdio.h>

int main() {
    int x, n;
    int power = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &n);

    for(int i = 1; i <= n; i++) {
        power = power * x;
    }

    printf("Result = %d", power);

    return 0;
}