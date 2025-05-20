#include <stdio.h>

int main(int argc, char *argv[])
{
    int location, transaction;
    char delivery, process, ans;
    float collection;
    float totalCharges = 0.00;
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
        scanf(" %d", &location);

        switch (location) 
        {
            case '1':
                locationCharges = 175.0; // MANILA
            break;
            case '2':
                locationCharges = 150.0; // PASAY
            break;
            case '3':
                locationCharges = 200.0; // QUEZON
            break;
            case '4':
                locationCharges = 250.0; // TAGUIG
            break;
            case '5':
                locationCharges = 275.0; // MAKATI
            break;
            default:
                printf("Invalid location. Please enter a number between 1 and 5.\n");
            continue;
        }

        printf("EXPRESS DELIVERY (Y/N)?       :");
        scanf(" %c", &delivery);

        if (delivery == 'Y' || delivery == 'y')
        {
            totalCharges = locationCharges + 150.0;
        }
        printf("TOTAL CHARGES                 :%.2f\n", totalCharges);

        process++;

        printf("PROCESS ANOTHER(Y/N)?         :");
        scanf(" %c", &process);

    } while (ans == 'Y' || ans == 'y');

    printf("\nTOTAL COLLECTION OF THE DAY    :%.2lf", collection);
    printf("\nTOTAL NO. OF TRANSACTION :     %d", transaction);

    printf("\nPROGRAMMER: CHRIS JOHN ALBERT C. BAGACINA");
    return 0;
}