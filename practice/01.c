#include <stdio.h>
int main(){
    int n,arr[100];
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    
    for (int i = 0; i < n-1; i++)
    {
        int min=i;
        for (int j = i+1; j < n; j++)
        {
            if (arr[min]>arr[j]){
                int temp=arr[j];
                arr[j]=arr[min];
                arr[min]=temp;
            }
        }
    }
    printf("\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    
  
    return 0;
}