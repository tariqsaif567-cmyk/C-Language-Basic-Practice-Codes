#include <stdio.h>

void sortArr(int arr[], int size)
{
    int temp;

    for (int i = 0; i < size; i++)
    {

        for (int j = 0; j < size - 1; j++)
        {

            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int num[] = {1, 3, 6, 4, 2, 8, 7, 0, 9, 5};
    int size = sizeof(num) / sizeof(num[0]);

    sortArr(num, size);

    printf("The Sorted Array is: \n");

    for (int i = 0; i < size; i++)
    {
        printf("%d  ", num[i]);
    }

    return 0;
}