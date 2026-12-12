
#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {

    if(low > high) {
        return -1;
    }

    int mid = (low + high) / 2;

    if(arr[mid] == key) {
        return mid;
    }
    else if(arr[mid] < key) {
        return binarySearch(arr, mid + 1, high, key);
    }
    else {
        return binarySearch(arr, low, mid - 1, key);
    }
}

int main() {
    int arr[100], n, key, result;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    result = binarySearch(arr, 0, n - 1, key);

    if(result == -1) {
        printf("Element not found");
    }
    else {
        printf("Element found at index %d", result);
    }

    return 0;
}
