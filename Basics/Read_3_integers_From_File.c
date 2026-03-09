#include <stdio.h>

int main()
{
    FILE *ptr;

    ptr = fopen("Hello.txt", "r");

    int num;

    //Always remember & in taking inputs
    fscanf(ptr,"%d",&num);
    printf("Number 1: %d\n",num);
    fscanf(ptr,"%d",&num);
    printf("Number 2: %d\n",num);
    fscanf(ptr,"%d",&num);
    printf("Number 3: %d\n",num);
    return 0;
}