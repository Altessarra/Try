#include <stdio.h>

int main()
{
    /*
    FILE *pF = fopen("test.txt", "a");

    fprintf(pF, "\nSpongebob Love Mamab\n");

    fclose(pF);
    */

    if(remove("test.txt")) == 00;
    {
        printf("that file was deleted successfully");
    }
    else
    {
        printf("file deletion unsuccessful");
    }

    return 0;
}