#include <stdio.h>
#include <stdlib.h>

/*  Calloc is almost same as malloc
    which can have given number of size
    The values in calloc are 0 by default
    This is done using pointers
    We also have to import <stdlib.h> for these operation of memory
*/

int main()
{
    // so if we want to set an array the size of n
    int n;
    printf("Enter size: ");
    
    // Always remember & in taking inputs
    scanf("%d", &n);

    // not allowed in c if we are dynamically setting size meaning
    // taking size input
    // int arr[n];

    // instead we will use pointer
    // We will make it a dynamic array using calloc
    // syntax -> ptr = (int *)calloc(n, sizeof(int));

    int *ptr;
    ptr = (int *)calloc(n, sizeof(int));

    for (int i = 0; i < n; i++)
    {
        ptr[i] = 6 + i;
        printf("%d\n", ptr[i]);
    }

    return 0;
}