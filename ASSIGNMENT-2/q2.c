#include <stdio.h>

int main() {
    int num, greatest;

    printf("Enter 10 numbers:\n");
    scanf("%d", &greatest);

    for (int i = 2; i <= 10; i++) {
        scanf("%d", &num);

        if (num > greatest) {
            greatest = num;
        }
    }

    printf("Greatest number = %d\n", greatest);

    return 0;
}