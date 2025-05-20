#include <stdio.h>

int main()
{
    FILE *pF = fopen("test.txt", "w");

    fprintf(pF, "Spongebob Love Patrick");

    fclose(pF);

    return 0;
}