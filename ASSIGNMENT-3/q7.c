#include <stdio.h>

int main(){
    int a=1,b=1,sum=0, n;
    printf("Enter the value of n: ");
    scanf("%d",&n);

    for (int i = 0; i < n; i++)
    {
        sum=a+b;
        a=b;
        b=sum;
        printf("The %dth fibannoci number is %d\n", i+3,sum);
    }
   
    return 0;
}