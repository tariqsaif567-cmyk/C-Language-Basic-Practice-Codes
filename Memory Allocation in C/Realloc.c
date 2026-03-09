#include <stdio.h>
#include <stdlib.h>

/*  Realloc is used to reallocate a new value to an already
    Allocated pointer

    Syntax -> (int*)realloc(ptr,newsize); -> (int*)realloc(ptr,3*sizeof(int));

*/

int main()
{
    int n = 5;

    int *ptr;

    ptr = (int *)malloc(n * sizeof(int));
    printf("Input values\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("Output values\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    n = 10;
    ptr = (int *)realloc(ptr, n * sizeof(int));

    printf("Input values\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("Output values\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    return 0;
}