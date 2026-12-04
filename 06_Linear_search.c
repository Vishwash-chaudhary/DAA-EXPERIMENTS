#include<stdio.h>

int Linearsearch(int arr[], int size, int element){
    
    for (int i = 0; i <= size - 1 ; i++)
    {
        if (arr[i]==element)
        {
            return i;
        }
        
    }
    
}

int main(){
    
    int size = 6;
    int element = 8;
    int arr[12]={10,20,30,8,52,29};
    int i = Linearsearch(arr, size, element);
    printf("The element was found at position %d", i);

}