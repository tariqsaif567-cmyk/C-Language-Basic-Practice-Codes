#include <stdio.h>

/* We can make a pointer of a pointer meaning one adress points to another adress
   Here we will see example

   * and & are like cancels for each other
   for example   *(&a) = a

   In this example &a is adress and * is giving value at adress
   so combined we get value of a which is same as just a
*/

int main()
{

    int i = 10;

    // Here pointer j is storing adress of i which can be acessed by *j
    int *j = &i;

    // Here k is storing adress of j which can be acessed by *k which can
    // further be **k to give us actual value of i
    int **k = &j;

    // Examples these all give same value

    printf("The value of i is %d\n", i);
    printf("The value of i is %d\n", *j);
    printf("The value of i is %d\n", **k);

    // HexaDecimal adress of i
    printf("\nThe value of i is %p\n", &i);
    printf("The value of i is %p\n", j);
    printf("The value of i is %p\n", *k);

    // Decimal adress of i
    printf("\nThe value of i is %u\n", &i);
    printf("The value of i is %u\n", j);
    printf("The value of i is %u\n", *k);

    return 0;
}