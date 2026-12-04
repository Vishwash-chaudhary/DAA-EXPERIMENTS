#include <stdio.h>

void printarray(int arr[], int size){
    for(int i=0; i<=size-1; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void BubbleSort(int arr[], int n){
    int temp;
    for(int i = 0; i <= n-1; i++){
        for(int j = 0; j< n-i-1; j++){
            if(arr[j]>arr[j+1]){
                temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
        printf("pass number %d: ", i+1);
        printarray(arr,n);
    }
}
int main(){
    int arr[50] = {10,12,8,52,31, 0, 6};
    int size = 7;

    // printarray(arr,size);
    BubbleSort(arr,size);
    // printarray(arr,size);
    
}