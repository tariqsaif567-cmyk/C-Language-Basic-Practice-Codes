#include <stdio.h>

/*  In C we use a pointer to access files.
    We have to first open a file with

    Both file path and mode should be in double quotes
    fopen("name","modes");
    There are different modes
    1). w = write which deletes everything in file and writes given
    2). wb = write in binary
    3). r = read file
    4). rb read binary
    5). a = appends to the end of the file

    Methods or functions of files include
    1). fprintf() -> fprintf(file, "%s", name); -> Enter data in file
    2). fscanf() -> fscanf(ptr, "%s", name); -> take input data from file
    3). fclose() -> to close a file
    3). fgets() -> read complete line as input from file
    4). fgetc(ptr) -> to get a character input from file
        c = fgetc(ptr);
 */

int main()
{
    FILE *file;
    file = fopen("Hello.txt", "w");
    char name[] = "Saif Tariq";

    fprintf(file, "%s", name);

    fclose(file);

    return 0;
}