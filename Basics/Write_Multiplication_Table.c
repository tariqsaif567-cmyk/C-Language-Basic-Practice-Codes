#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("Hello.txt", "w");

    int num;
    printf("Enter Number to Write Table: ");
    scanf("%d", &num);
    for (int i = 1; i < 11; i++)
    {
        fprintf(ptr, "%d", num * i);
        fprintf(ptr, "%c", '\n');
    }

    fclose(ptr);
    return 0;
}