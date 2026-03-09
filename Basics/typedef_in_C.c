#include <stdio.h>
#include <string.h>

typedef struct Employee
{
    char name[25];
    int rollNo;
    float grade;
} Student_Data;

// We can also write by not giving name and then giving nickname
// typedef struct 
// {
//     char name[25];
//     int rollNo;
//     float grade;
// } Student_Data;

int main()
{
    /*  In C deftype is a kind of nickname we can give to things to refer to them instead of
        Writing complete syntax here we will see example using structs. It can be used
        for any possible datatype. */

    // Even if i did not use typdef at the struct making part
    // i can give it a nickname later like
    // typedef struct Student_Data data;  name data can now be called.

    Student_Data one = {"Saif Tariq", 46, 3.5};
    Student_Data two;

    // two.name = "Saad Ali"; -> Not possible as string cannot be modified like this
    // Rather we use strcpy() method

    strcpy(two.name, "Saad Ali");
    two.rollNo = 20;
    two.grade = 4.0;

    Student_Data three = {"Saim Tariq", 4, 3.0};

    return 0;
}