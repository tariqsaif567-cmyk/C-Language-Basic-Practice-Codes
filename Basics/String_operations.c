#include <stdio.h>
#include <string.h>

int main()
{
    // using string methods requires import of string header
    // Examples include common methods

    char nigg[] = "Hello My nigga";
    char zigg[] = "Whats up zigga";

    // puts() is a method which takes a string outputs it and goes to next line for example
    // printf(zigg);
    // printf(nigg);
    // These came out in same line but this method will behave like println in Java
    // puts(zigg);
    // puts(nigg);

    // first Method converts to uppercase strupr()
    // printf(strupr(nigg));

    // Second Method converts to lowercase strlwr()
    // printf(strlwr(nigg));

    // Method gives length strlen()
    // printf("%d",strlen(nigg));

    // Method compares two strings
    // Returns 0 if same returns -1 if string one is smaller than string 2 like a<b by characters of ASCII
    // returns 1 if string one is greater
    printf("%d",strcmp(nigg, zigg));

    // Reverse the string strrev()
    // printf(strrev(nigg));

    // Concat or join two strings strcat(a,b)
    // printf("%s", strcat(nigg, zigg));

    // Concat or join two strings upto specefied length strncat(a,b,3)
    // printf("%s", strncat(nigg, zigg, 3));

    // Copy a string to other str strcpy()
    // printf("%s", strcpy(nigg, zigg));

    // Copy a string to other str upto specefied length keeping orignals greater than copied strncpy()
    // for example strncpy("Hello","Jam",1) -> Jello
    // printf("%s", strncpy(nigg, zigg, 3));
}