#include <stdio.h>


int main()
{
    FILE *pF = fopen("C:\\Users\\Altessa\\OneDrive\\Desktop\\gominola.txt", "r");
    char buffer[255];

    if (pF == NULL)
    {
        printf("File is unable to be opened!\n");
    }
    else
    {
        while (fgets(buffer, 255, pF) != NULL)
        {
            printf("%s", buffer);
        }
    }

    fclose(pF);

}