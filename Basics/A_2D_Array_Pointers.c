#include <stdio.h>

/*  We can loop thorugh an Array by finding adress of first value and then
    moving through by incrementing ponter. In a 2d array memory is stored in a
    way like if it is arr[3][2]
    Memory assigned will be like [0][0] , [0][1] , [1][0] , [1][1] and so on
    Meaning it will be Assigned per rows
    Here we will see the example;
*/

int main()
{
    // Here we will take a 2d array input and print values using pointers
    int rows, columns;
    // Important use & while taking input
    printf("Enter rows of Array: ");
    scanf("%d", &rows);
    printf("Enter columns of Array: ");
    scanf("%d", &columns);

    int arr[rows][columns];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("Enter value at Position [%d][%d] : ", i, j);
            // Necessary to put & while taking array input
            scanf("%d", &arr[i][j]);
        }
    }

    int *adress = &arr[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("Value at Position [%d][%d] is : %d\n", i, j, arr[i][j]);
            adress++;
        }
    }

    return 0;
}