#include <stdio.h>

void menu();
void chargeComp();
void solving();

int accNumb, accType;
char ans, accName;
float presMet, prevMet, cons = 0, charges, results, basCharge, enviCharges, vat, totalChar;

int main()
{do {
    menu();
    chargeComp();
    solving();

    printf("\n\nPROCESS ANOTHER? (Y/N)                : ");
    scanf("%s", &ans);
    }
    while (ans == 'Y' || ans == 'y');
        printf("\n\nTHANKYOU FOR USING THE SYSTEM!\n");
        printf("\nPREPARED BY CHRIS JOHN ALBERT C. BAGACINA");
    return 0;
}

void menu()
{
    printf("%-50s MAYNILAD WATER SERVICES INC\n", "");
    
    printf("ACCOUNT NUMBER                        : ");
    scanf("%d", &accNumb);
    printf("ACCOUNT NAME                          : ");
    scanf("%s", &accName);
    printf("ACCOUNT TYPE                          : ");
    scanf("%d", &accType);
    printf("PRESENT METER READING                 : ");
    scanf("%f", &presMet);
    printf("PREVIOUS METER READING                : ");
    scanf("%f", &prevMet);

    cons = presMet - prevMet;
    printf("CONSUMPTION (cu.m.)                   : %.2f", cons);
}

void chargeComp(){
    if (accType == 1) {
        charges = 17.75;
    }
    else if (accType == 2) {
        charges = 24.75;
    }
}

void solving()
{
    basCharge = charges * cons;
    printf("\nBASIC CHARGE                          : %.2f", basCharge);

    enviCharges = basCharge * 0.2;
    vat = basCharge * 0.12;

    printf("\nENVIRONMENTAL CHARGES                 : %.2f", enviCharges);
    printf("\nVAT                                   : %.2f", vat);

    totalChar = enviCharges + vat + basCharge;
    printf("\nTOTAL AMOUNT DUE                      : %.2f", totalChar);
}