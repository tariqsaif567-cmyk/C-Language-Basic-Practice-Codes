#include <stdio.h>

struct Student_Data
{
    char name[25];
    int rollNo;
    float grade;
};

void display(struct Student_Data a)
{
    printf("Name: %s\n", a.name);
    printf("Roll No: %d\n", a.rollNo);
    printf("Grade: %.2f\n", a.grade);
}

int main()
{
    struct Student_Data one = {"Saif Tariq", 46, 3.5};
    display(one);

    return 0;
}