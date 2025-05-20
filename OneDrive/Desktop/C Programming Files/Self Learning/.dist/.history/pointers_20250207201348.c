#include <stdio.h>
#include <ctype.h>

void printAge(int *pAge)
{
    printf("You are %d years old", *pAge);
}

int main()
{
    int age = 21;
    int *pAge = NULL;
    *pAge = &age;

    printf("size of age: %d\n", sizeof(age));
    printf("size of pAge: %d\n", sizeof(pAge));

    printf("\naddress of age: %p\n", &age);
    printf("value of pAge: %p\n", pAge);

    printf("\nvalue of age: %d\n", age);
    printf("value at stored address: %d\n", *pAge);

    printAge(pAge);

    return 0;
}