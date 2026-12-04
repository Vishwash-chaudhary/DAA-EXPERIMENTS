#include<stdio.h>

void Traversal(int arr[], int size){
    for(int i = 0; i <= size-1; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void InsSort(int *arr, int size){
    int key, j;
    for (int i = 1; i <= size-1 ; i++)
    {
        key= arr[i];
        j= i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]= arr[j];
            j--;
        }
        arr[j+1]=key;
    }
        
    }
    


int main(){
    int arr[20]= {10,2,98,51,33};
    int size = 5;

    Traversal(arr, size);
    InsSort(arr, size);
    Traversal(arr, size);

    return 0;
}