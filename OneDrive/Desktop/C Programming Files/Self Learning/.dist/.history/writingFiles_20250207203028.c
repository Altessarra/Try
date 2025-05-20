#include <stdio.h>

int main()
{
    FILE *pF = fopen("test.txt", "w");


    
    fclose(pF);

    return 0;
}