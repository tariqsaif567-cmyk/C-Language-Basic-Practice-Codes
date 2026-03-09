#include <stdio.h>

typedef struct Vector
{
    int i;
    int j;
}vect;


int main()
{
    vect dim = {3,4};
    printf("Value of vector is %di and %dj\n",dim.i,dim.j);
    return 0;
}