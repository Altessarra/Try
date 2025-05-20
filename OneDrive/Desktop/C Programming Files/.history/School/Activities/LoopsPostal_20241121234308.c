#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int location; 
    int transaction = 0.00;
    char delivery, ans;
    float collection;
    float totalCharges = 0.00;
    float locationCharges;
    
    do 
    {
        printf("\t\t\t\t\t\t HIJK POSTAL SERVICES\n"); 
        printf("\t\t\t\t\t\tROXAS BOULEVARD, MANILA\n");

        printf("\n   CITY                 \tCHARGES:\n");
        printf("1 - MANILA        \t\t175\n");
        printf("2 - PASAY         \t\t150\n");
        printf("3 - QUEZON        \t\t200\n");
        printf("4 - TAGUIG        \t\t250\n");
        printf("5 - MAKATI        \t\t275\n");

        printf("\nLOCATION (CITY)               :");
        scanf(" %d", &location);

        if (location == 1) 
        {
        locationCharges = 175.0; // Manila
        } 
        else if (location == 2) 
        {
        locationCharges = 150.0; // Pasay
        } 
        else if (location == 3) 
        {
        locationCharges = 200.0; // Quezon
        } 
        else if (location == 4) 
        {
        locationCharges = 250.0; // Taguig
        } 
        else if (location == 5) 
        {
        locationCharges = 275.0; // Makati
        } 
        else 
        {
        printf("Invalid location. Please enter a number between 1 and 5.\n");
        continue;
        }

        printf("EXPRESS DELIVERY (Y/N)?       :");
        scanf(" %c", &delivery);

        if (delivery == 'Y' || delivery == 'y')
        {
            totalCharges = locationCharges + 150.0;
        }
        else if (delivery == 'N' || delivery == 'n') 
        {
            totalCharges = locationCharges;
        }
        else
        {
            printf("Please input a valid answer");
        }
        printf("TOTAL CHARGES                 :%.2f\n", totalCharges);

        printf("PROCESS ANOTHER(Y/N)?         :");
        scanf(" %c", &ans);

        collection += totalCharges;
        transaction++;

    } while (ans == 'Y' || ans == 'y');

    printf("\nTOTAL COLLECTION OF THE DAY    :%.2f", collection);
    printf("\nTOTAL NO. OF TRANSACTION       :%d\n", transaction);
    printf("--------------------------------------\n");
    printf("\nPROGRAMMER: CHRIS JOHN ALBERT C. BAGACINA");
    return 0;
}