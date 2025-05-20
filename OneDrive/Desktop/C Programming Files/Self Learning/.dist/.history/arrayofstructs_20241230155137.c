#include <stdio.h>
#include <string.h>

struct Student
{
    char name[25];
    float gpa;
};

int main()
{
    struct Student student1 = {"Wally", 4.0};
    struct Student student2 = {"Bold", 3.8};
    struct Student student3 = {"John Benedict", 3.0};
    struct Student student4 = {"Jay Ann", 3.2};
    struct Student student5 = {"Betlog", 3.1};

    struct Student students[] = {student1, student2, student3, student4, student5};

    for(int i = 0; i < sizeof(students)/sizeof(students[0]); i++)
    {
        printf("%-12s\t", students[i].name);
        printf(" %.2f\n", students[i].gpa);
    }
    return 0;
}