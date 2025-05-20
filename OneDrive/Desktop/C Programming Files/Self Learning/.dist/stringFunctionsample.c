#include <stdio.h>
#include <string.h>

int main()
{
    char string1 [] = "Black";
    char string2 [] = "Men";

    int result = strcmp(string1, string2);

    printf("%d\n", result);

    if (result == 0)
    {
        printf("Mama mo White");    
    }
    else
    {
        printf("Pepe ko Malaki");
    }

    return 0;
}