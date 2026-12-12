#include<stdio.h>

int main(){

    int a[100], n, i, key, found=0;

    printf("Enter the number of elements of array: \n");
    scanf("%d", &n);

    for(i=0; i<n; i++){

        scanf("%d", &a[i]);
    }

    printf("Enter the number to find postion: \n");
    scanf("%d", &a[i]);

    for(i=0; i<n; i++){

        if(a[i] == key){

            printf("The position of the number is %d\n", i+1);
            found = 1;
            break;
        }

        if(found==0){

            printf("Not found");

        }
    }
        return 0;
}