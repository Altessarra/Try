#include <stdio.h>

int main()
{
    /*
    FILE *pF = fopen("test.txt", "a");

    fprintf(pF, "\nSpongebob Love Mamab\n");

    fclose(pF);
    */

    if(remove("test.txt"))
    return 0;
}