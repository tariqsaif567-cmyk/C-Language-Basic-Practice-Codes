#include <stdio.h>

void reverse_Array(int arr[], int size)
{
    int temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

void print_Array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d  ", arr[i]);
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};

    printf("Orignal Array Values\n");
    print_Array(arr, 6);

    reverse_Array(arr, 6);
    printf("\n\nReverse Array Values\n");
    print_Array(arr, 6);

    return 0;
}
