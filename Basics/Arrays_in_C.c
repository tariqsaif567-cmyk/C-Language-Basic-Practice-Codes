#include <stdio.h>
#include <string.h>

// Important for Strings down the program.
// Important Array input in C requires taking adress input
// like it will be scanf("%d", &arr[0]);

int main()
{
    /* There are different ways of Assigning arrays in C
    One Way is Assigning only a length at first

    2nd way is not assigning lenght and just directly setting values at start

    3rd way is to give a length and fill some values at start  */

    int num[100];
    int num1[] = {1, 2, 3, 4, 5};
    int num2[10] = {1, 2, 3, 4, 5};

    printf("Enter value of array at position 2: ");
    scanf("%d",&num1[1]);

    // To find length of Array we divide sizeof(arr) / sizeof(arr[n])
    // This is because sizeof() method gives us total bytes a datatype or variable takes
    // so we divide by another sizeof to get number of values

    for (int i = 0; i < sizeof(num1) / sizeof(num1[0]); i++)
    {
        printf("%d  ", num1[i]);
    }

    // To make a string array we must make a 2-D Array of char
    char friends[][25] = {"Saif", "Fahad", "Saad", "Adnan", "Ahsan", "Saim", "Raza"};

    // We cant modify a String in Array normally
    // We must use copyof method of strings

    // friends[0] = "Gaga"; -> Gives Error

    // Correct Way
    strcpy(friends[0], "Saif Tariq");

    // To Display
    for (int i = 0; i < sizeof(friends) / sizeof(friends[0]); i++)
    {
        printf("\n%s",friends[i]);
    }

    return 0;
}