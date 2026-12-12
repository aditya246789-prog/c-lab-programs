#include <stdio.h>

int main(){
    int r=0,n;
    printf("Enter the number: ");
    scanf("%d", &n);

    while(n!=0){
        r=r*10;
        r=r+(n%10);
        n=n/10;
    }
    printf("Reversed number:%d",r);
    return 0;
}