#include <stdio.h>

typedef struct Vector
{
    int i;
    int j;
} vect;

// Could also be
// struct Vector sum_Vectors(struct Vector a, struct Vector b)
// {
//     vect sum;
//     sum.i = a.i + b.i;
//     sum.j = a.j + b.j;
//     return sum;
// }

vect sum_Vectors(vect a, vect b)
{
    vect sum;
    sum.i = a.i + b.i;
    sum.j = a.j + b.j;
    return sum;
}

int main()
{
    vect dim1 = {3, 4};
    vect dim2 = {5, 6};
    vect sum = sum_Vectors(dim1, dim2);
    printf("The sum of vectors is %di and %dj\n", sum.i, sum.j);
    return 0;
}