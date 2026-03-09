#include <stdio.h>
#include <stdbool.h>

int main()
{
    // Put a condition then question mark then both true false results
    // Syntax ==    (condition)?true:false;
    // Examples ->

    int n = 9;
    n == 9 ? printf("Yes it is 9\n") : printf("No it is not 9, it is %d\n", n);

    // For using bool you have to import #include <stdbool.h> meaning stdbool.h header file
    bool baka = true;
    baka ? printf("Jio\n") : printf("Maro\n");
}