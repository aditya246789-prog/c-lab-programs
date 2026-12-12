#include <stdio.h>

int main(){
    int a,b;

    printf("enter the value of a and b: ");
    scanf("%d %d", &a, &b);

    int sum= a+b;
    float average= sum/2.0;

    printf("Sum= %d and average= %f", sum, average);
    return 0;
}