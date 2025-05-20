#include <stdio.h>
#include <ctype.h>

int main()
{
    int age = 21;
    int *pAge = &age;


    printf("address of age: %p\n", &age);
        printf("address of age: %p\n", &age);
        
    printf("value of age: %d\n", age);

    return 0;
}