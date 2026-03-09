#include <stdio.h>

int main()
{
    char name[25];
    printf("What is Your Name? ");

    // for a single word without spaces
    // we usually use & with taking input
    scanf("%s", &name);

    //We can also do this
    //scanf("%s", name); because name of array is also the adress of array and as
    // string is a character array name and &name are same in this context but is not same case for int.

    // To clear the buffer if like i gave my full name as Saif Tariq
    // int c;
    // while ((c = getchar()) != '\n' && c != EOF);

    // Easily can flush by using
    fflush(stdin);

    printf("Ok! So Your name is %s.", name);

    // We can also take a multi word input using function gets
    printf("\nWhat is Your Name? ");
    gets(name);
    printf("Ok! So Your name is %s", name);
    // But it is better to use fgets() as gets() has some issues

    printf("\nWhat is Your Name? ");
    // for unlimited like a string(nextLine() in Java)
    // Also remember fgets automatically adds a \n or nextline to input
    // so it will go to next line in output

    //To display we can use puts which is line println for strings only
    fgets(name, 25, stdin);

    printf("Ok! So Your name is %s", name);
}