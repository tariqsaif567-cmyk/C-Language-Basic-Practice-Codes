#include <stdio.h>

/*  We can loop thorugh an Array by finding adress of first value and then
    moving through by incrementing ponter
    Here we will see the example;
*/

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // We can also get adress of first value of arr by simply writing
    // int* adress = arr;

    int* adress = &arr[0];

    // In this for loop i am using a pointer to loop though an Array by incrementing
    // This is only possible because arrays have consecutive memory values
    // For example for int of 4 bytes adresses will be like
    // 1 = 66602 , 2 = 66606 , 3 = 66610 and so on so we can easily loop through them
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("Value at index %d is %d\n", i, *adress);
        adress++;
    }

    return 0;
}