#include <stdio.h>

int main()
{   
    /*  A string is a 1d character Array terminated by a null character (\0) meaning 
        char name[] = "Saif"; when using double quotes null character is already applied so no need
        is same as
        char name[] = {'S','a','i','f','\0'};
        These characters are also contained in continous memory location
        like if S is 99890 and a is 99891 and so on. and another byte taken by \0
        Such as if Saif took 4 bytes and ended at 99893 then 99894 is taken by \0
        Null character is used to end a string
        We cannot re initalize a string using these ways
        but strings can be reinitailized using pointers 
        See Relevant code file for more info
    */

    char name[] = "Saif Tariq";
    printf("My name is %s.", name);
}