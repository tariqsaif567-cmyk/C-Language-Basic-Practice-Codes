#include <stdio.h>
#include <string.h>

/*
Structs in C are kind of like a Class which cannot have methods.
But objects can be made. They can include different DataTypes
Here we will make a Struct to Learn more about it
Structs also store continous memory taking into account all datatypes
for example if name takes 5 bytes then roll no takes 4 bytes immedietly after the name. */

struct Student_Data
{
    char name[25];
    int rollNo;
    float grade;
};

int main()
{
    // Struct objects can be defined in two ways
    // We can also say struct Student_Data one = {0}; which sets all values to 0;

    struct Student_Data one = {"Saif Tariq", 46, 3.5};
    struct Student_Data two;

    // two.name = "Saad Ali"; -> Not possible as string cannot be modified like this
    // Rather we use strcpy() method

    strcpy(two.name, "Saad Ali");
    two.rollNo = 20;
    two.grade = 4.0;

    struct Student_Data three = {"Saim Tariq", 4, 3.0};

    // struct data can be easily displayed by adding in Array and using for loop
    // declaring struct Array Syntax struct structName ArrName[] = {};

    struct Student_Data students[] = {one, two, three};

    for (int i = 0; i < sizeof(students) / sizeof(students[0]); i++)
    {
        printf("\nName : %s\n", students[i].name);
        printf("Roll no : %d\n", students[i].rollNo);
        printf("Grade : %.1f\n", students[i].grade);
    }
}