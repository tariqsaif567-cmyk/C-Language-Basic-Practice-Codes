#include <stdio.h>

// It is also considered good practice to write function prototype
// It makes it mandatory to add same parameters 
// Also if we want to write our function below main
// function prototype is necessary

// Example of function prototype

int sum(int,int);

int sum(int a, int b)
{
    return a + b;
}

int product(int a, int b)
{
    return a * b;
}

int difference(int a, int b)
{
    return a - b;
}

double division(int a, int b)
{
    return a / b;
}

int main()
{

    printf("The Sum of 8 and 4: %d\n", sum(8, 4));
    printf("The Differ of 8 and 4: %d\n", difference(8, 4));
    printf("The Product of 8 and 4: %d\n", product(8, 4));

    // to use double instead of float we use format specefier %lf
    // %lf means long float for double value which has greater accuracy

    printf("The Division of 8 by 4: %.2lf\n", division(8, 4));

    return 0;
}