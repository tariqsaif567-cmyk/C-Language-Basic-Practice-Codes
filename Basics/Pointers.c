#include <stdio.h>

int main()
{
    /*  Pointers in C are references to Adress of a Variable. Like how we pass an Array to a
        Function or Method in Java,C++ or C . We use pointers when we want to be efficient and
        mainly in getting multiple return Values from a function by reference.  */

    // Example of a pointer
    // if int age = 10
    // Synatax is *pAge = &age;  Datatype must be same for both
    // Here & gives adress of age to pointer pAge and * is like something that changes it to a pointer
    // To use its values we again use *pAge
    // Example -> To display adress we use %p for hexadecimal and %u for decimal

    float age = 10;
    float *pAge = &age;

    // it can also be like
    int i = 10;
    int* j = &i;

    printf("My age is %f\n\n", *pAge);
    printf("Value of i is %d\n\n", *j);

    // Changing value of pinter changes value of Orignal
    // For example

    *pAge = 19;

    printf("My age is %f\n", age);

    return 0;
}