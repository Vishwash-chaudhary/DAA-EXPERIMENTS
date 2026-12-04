#include<stdio.h>

void printarray(int arr[], int size){
    for(int i=0; i<=size-1; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void sel_sort(int arr[],int size){
    int min, temp;
    for (int i = 0; i <= size-1; i++)
    {
        min = i;
        for(int j = i+1; j < size; j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    
}

int main(){
    int arr[50] = {22,15,61,32,41};
    int size = 5;
    printarray(arr, size);
    sel_sort(arr, size);
    printarray(arr, size);


    return 0;
}