#include <stdio.h>

int main()
{
    char name[50];
    int age;

    printf("What is ur name?");
    scanf("%s", &name);

    printf("What is ur age?");
    scanf("%d", &age);

    if (age > 0 || age < 5)
    {
        printf("U 2 yang");
    }
    else
    {
        printf("U 2 OLD");
    }
    
    return 0;
}