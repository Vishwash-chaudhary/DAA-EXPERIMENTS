#include <stdio.h>

int BinarySearch(int arr[], int size, int element)
{
    int low = 0, high = size - 1, mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (arr[mid] == element)
        {
            return mid;
        }
        else if (arr[mid] > element)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return -1;
}

int main()
{
    int size = 8;
    int element = 24;

    int arr[100] = {8, 12, 16, 24, 25, 32, 50, 62};

    int index = BinarySearch(arr, size, element);

    if (index != -1)
    {
        printf("The element was found at index %d", index);
    }
    else
    {
        printf("The element was not found");
    }

    return 0;
}