// It is considered unsafe as it directly write memory so is disabled by default
// but can be enabled
// Advice to not use this

// #define __USE_MINGW_ANSI_STDIO 1    if used must be at top
#include <stdio.h>

int main()
{
    /*   %n in C language is not same as next line escape sequence \n
    It is rather used to store the length of characters used before it with a
    pointer.  */

    int char_count = 0;
    printf("The Name of My Do%ng is Rocky\n", &char_count);
    printf("The number of characters before %%n : %d\n", char_count);

    return 0;
}