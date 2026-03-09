#include <stdio.h>

int main()
{
    FILE *ptr;

    ptr = fopen("Hello.txt", "r");

    char name[50];

    // Pointer will be null if file is empty
    if (ptr == NULL)
    {
        printf("File is Empty\n");
    }
    else
    {
        fscanf(ptr, "%s", name);

        printf("The data in file is: %s\n", name);
    }

    return 0;
}