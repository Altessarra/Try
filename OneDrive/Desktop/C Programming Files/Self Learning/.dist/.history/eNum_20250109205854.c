#include <stdio.h>
#include <string.h>

enum Day{Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7};

int main ()
{
    // enums = not strings but can be treated as int
    //         user defined type of named integer identifier
    //         help make a program/code more readable
    enum Day today = Sun;

    if (today == Sun || today == Sat)
    {
        printf("Hooray! It's the Weekend!");
    }
    else
    {
        printf("It's time for School. It's the weekdays. :<");
    }
    return 0;
}