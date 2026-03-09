#include <stdio.h>

// We cannot change value of a variable when we pass it by value
// But when we pass it by reference using pointers it is possible
// in parameters and arguments of function we have to declare that we will send adress of value
// It is also useful when we want multiple return values and we can do that by
// simply passing by refrence

void change(int *a)
{
    *a *= 6;
}

int main()
{
    int i = 10;

    // will change value of i by taking adress
    change(&i);

    printf("Changed value is %d\n", i);

    return 0;
}