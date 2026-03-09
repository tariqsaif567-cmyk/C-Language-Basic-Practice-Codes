#include <stdio.h>

/*  We will take input character by character and when End of file is
    Reached it will close it can be done using while loop

*/

int main()
{
    FILE *ptr;
    ptr = fopen("Hello.txt", "r");
    char c;

    // 1 is same as true for loop condition
    while (1)
    {
        // & is always necessay in inputs
        c = fgetc(ptr);
        printf("%c", c);

        // EOF is end of file which can be found as we say if file has word hello
        // then o is end of File.
        if (c == EOF)
        {
            break;
        }
    }

    return 0;
}