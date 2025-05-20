#include <stdio.h>

int main(int argc, char *argv[])
{
    int location, transaction;
    char delivery, process, ans;
    float collection, totalCharges;
    float locationCharges[] = {175.0, 150.0, 200.0, 250.0, 275.0};

    do 
    {
        printf("\t\t\t\t\t\t HIJK POSTAL SERVICES\n"); 
        printf("\t\t\t\t\t\tROXAS BOULEVARD, MANILA\n");

            printf("CHARGES:\n");
        printf("1 - MANILA      175\n");
        printf("2 - PASAY       150\n");
        printf("3 - QUEZON      200\n");
        printf("4 - TAGUIG      250\n");
        printf("5 - MAKATI      275\n");


        printf("LOCATION (CITY)               :");
        scanf("%d", &location);

        printf("EXPRESS DELIVERY (Y/N)?       :");
        scanf("%d", &location);

        if (delivery == 'Y' || delivery == 'y')
        {
            totalCharges = collection + 150.00;
            printf("TOTAL CHARGES                 :%.2lf\n");
            scanf("%.2lf", &totalCharges);
        }
        else
        {
            printf("TOTAL CHARGES                 :%.2lf\n");
            scanf("%.2lf", &locationCharges);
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