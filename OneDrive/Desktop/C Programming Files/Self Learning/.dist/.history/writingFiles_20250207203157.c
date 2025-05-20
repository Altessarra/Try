#include <stdio.h>

int main()
{
    FILE *pF = fopen("test.txt", "a");

    fprintf(pF, "\nSpongebob Love Mamab");

    fclose(pF);

    return 0;
}