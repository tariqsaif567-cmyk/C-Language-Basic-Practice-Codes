#include <stdio.h>

struct Student_Data
{
    char name[25];
    int rollNo;
    float grade;
};

int main()
{
    struct Student_Data one;
    one.grade = 3.5;
    // pointer for a struct
    struct Student_Data *ptr;
    ptr = &one;

    // Necessary to use * inside brackets (*ptr)
    // printf("Pointer can be used for Struct.\nGrade = %.2f\n", (*ptr).grade);

    // we can also use Arrow operator -> to do same thing
    printf("Pointer can be used for Struct.\nGrade = %.2f\n", ptr->grade);

    return 0;
}