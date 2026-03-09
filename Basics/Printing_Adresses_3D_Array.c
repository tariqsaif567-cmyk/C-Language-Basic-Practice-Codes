#include <stdio.h>

int main()
{

    int arr[3][4][5];
    int *adress = &arr;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            for (int k = 0; k < 5; k++)
            {
                printf("Adress at [%d][%d][%d] is: %u\n", i, j, k, adress);
                adress++;
            }
        }
    }

    return 0;
}