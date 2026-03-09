#include <stdio.h>
#include <math.h>

/* To use math header methods we must import math.h header file
    It contains methods or functions such as pow() , sqrt() , round()
    ceil() , floor() , sin() , cos() , tan() , log()         */

int main()
{
    printf("Pow: %.2f\n", pow(2, 4));
    printf("Sqrt: %.2f\n", sqrt(4));
    printf("Round: %.2f\n", round(3.47));
    printf("Ceil: %.2f\n", ceil(3.1));
    printf("Floor: %.2f\n", floor(3.99));
    printf("Log: %.2f\n", log(100));

    return 0;
}