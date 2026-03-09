#include <stdio.h>

/*  Following operations can be performed with pointer arithmetic
    1). Addition of number to pointer
    2). Subtaction of number from pointer
    3). Subtraction of one pointer from another
    4). Comparison of two pointer variables */

int main()
{
    // Performing an increment on a datatype adress pointer increases
    // value not by one but by the size of that datatype
    // For example on my Pc int takes 4 bytes so an increment to its adress will increase
    // adress byte by 4.

    int a = 10;
    int *pA = &a;

    printf("The size of int variable on my pc is %d\n", sizeof(a));

    printf("The adress of a in Decimal is %u\n", pA);

    pA++;

    printf("\nThe value of pA is %u\n\n", pA);

    // For char datatype adress increases by on

    char b = 10;
    char *pB = &b;

    printf("The size of char variable on my pc is %d\n", sizeof(b));

    printf("The adress of b in Decimal is %u\n", pB);

    pB++;

    printf("\nThe value of pA is %u\n", pB);

    return 0;
}