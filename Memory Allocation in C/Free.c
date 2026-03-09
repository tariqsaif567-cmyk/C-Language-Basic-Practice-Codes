#include <stdio.h>
#include <stdlib.h>

/*  It also requires <stdlib.h> import
    Free is used to deallocate memory that is allocated 
    because that memory is not deallocated automatically
    using malloc and calloc
    Free takes a pointer a frees up the bytes
    syntax -> free(ptr)
    It is useful for systems with minimum amount of memory and
    requiring efficiency.
*/

int main()
{
    int n;
    printf("Enter size: ");
    
    // Always remember & in taking inputs
    scanf("%d", &n);

    int *ptr;
    ptr = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        ptr[i] = 6 + i;
        // using free here will empty out the pointer and give garbage values
        free(&ptr[i]);
        printf("%d\n", ptr[i]);
    }

    return 0;
}