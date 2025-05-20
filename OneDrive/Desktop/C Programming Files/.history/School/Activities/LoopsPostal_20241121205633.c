#include <stdio.h>

int main(int argc, char *argv[])
{
    int location, transaction;
    char delivery, process, ans;
    float collection;
    float charges = 0.00;
    float locationCharges[] = {175.0, 150.0, 200.0, 250.0, 275.0};float totalcharges = 150.00;

    do 
    {
        printf("\t\t\t\t\t\t HIJK POSTAL SERVICES\n"); 
        printf("\t\t\t\t\t\tROXAS BOULEVARD, MANILA\n");

        printf("LOCATION (CITY)               :");
        scanf("%d", &location);

        printf("EXPRESS DELIVERY (Y/N)?       :");
        scanf("%d", &location);

        if (location == 1)
        {
            totalcharges = charges + 175;
        }
        else if (location == 2)
        {
            totalcharges = charges + 150;
        }   
        else if (location == 3)
        {
            totalcharges = charges + 200;
        }
        else if (location == 4)
        {
            totalcharges = charges + 250;
        }
        else if (location == 5)
        {
            totalcharges = charges + 275;
        }
        else
        {
            printf("Please Enter a Valid Location");
        }

        if (delivery == 'Y')
        {
            totalcharges = charges + 150.00;
            printf("TOTAL CHARGES                 :%.2lf\n");
            scanf("%.2lf", charges);
        }
        else
        {
            printf("TOTAL CHARGES                 :%.2lf\n");
            scanf("%.2lf", charges);
        }

        process++;

        printf("PROCESS ANOTHER(Y/N)?       :");
        scanf("%c", &process);

    } while (ans == 'Y' || ans == 'y');

    printf("TOTAL COLLECTION OF THE DAY    :%.2lf", collection);
    printf("TOTAL NO. OF TRANSACTION :     %d", transaction);

    printf("PROGRAMMER: CHRIS JOHN ALBERT C. BAGACINA");
    return 0;
}