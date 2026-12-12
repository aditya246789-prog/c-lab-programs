#include <stdio.h>

int main(){
    int num;
    printf("enter the number: ");
    scanf("%d", &num);

    for (int i = 2; i < num; i++)
    {
        if (num % i == 0){

            printf("%d is a composite number",num);
        }
        else printf("%d is prime number",num);
        break;
    }
    
    return 0;
}