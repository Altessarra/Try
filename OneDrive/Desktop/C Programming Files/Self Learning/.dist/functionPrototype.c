#include <stdio.h>

//causes an error if arguments are missing
void hello(char[], int);

int main()
{
    char name[]= "Lebron James";
    int age = 420;

    hello(name, age);
    return 0;
}

void hello(char name[], int age) 
{
    printf("\nHello %s", name);
    printf("\nPlease Kill yourself since you are %d years old", age); 
}

