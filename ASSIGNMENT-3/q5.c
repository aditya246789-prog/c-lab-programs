#include <stdio.h>

int main() {
    int choice, n, rem, binary = 0, place = 1;
    int decimal = 0, digit;

    printf("1. Decimal to Binary\n");
    printf("2. Binary to Decimal\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Enter decimal number: ");
            scanf("%d", &n);

            if(n == 0) {
                printf("Binary = 0");
                break;
            }

            while(n > 0) {
                rem = n % 2;
                binary = binary + rem * place;
                place = place * 10;
                n = n / 2;
            }

            printf("Binary = %d", binary);
            break;

        case 2:
            printf("Enter binary number: ");
            scanf("%d", &n);

            place = 1;

            while(n > 0) {
                digit = n % 10;
                decimal = decimal + digit * place;
                place = place * 2;
                n = n / 10;
            }

            printf("Decimal = %d", decimal);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}