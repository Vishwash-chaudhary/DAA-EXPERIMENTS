#include <stdio.h>

int arr[20] = {12, 18, 23, 32, 35};
int n = 5;
int element;

int recBinarySearch(int low, int high) {

    if (low > high) {
        return -1;  
    }

    int mid = (low + high) / 2;

    if (arr[mid] == element) {
        return mid;  
    }
    else if (arr[mid] < element) {
        return recBinarySearch(mid + 1, high);
    }
    else {
        return recBinarySearch(low, mid - 1);
    }
}

int main() {

    printf("Enter the element you want to search: ");
    scanf("%d", &element);

    int high = n - 1;
    int low = 0;

    int result = recBinarySearch(low, high);

    if (result == -1) {
        printf("Element not found\n");
    }
    else {
        printf("Element found at index %d\n", result);
    }

    return 0;
}