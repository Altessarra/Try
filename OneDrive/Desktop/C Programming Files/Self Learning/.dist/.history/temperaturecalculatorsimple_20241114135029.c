#include <stdio.h>
#include <ctype.h>

int main (){
    char unit;
    float temp;
    char input[10];

    printf("Is the temperature in F, K, or C?:             ");
    scanf("%c", &unit);

    unit = toupper(unit);

        if (unit == 'C')
        {
        printf("The temperature is in Celsius             ");
            printf("\nEnter the Temperature:       ");
            scanf("%f", &temp);
            temp = (temp * 9 / 5) + 32;
            printf("The temperature in Fahrenheit is %.1f C", temp);
        }
        else if (unit == 'F')
        {
        printf("\nEnter the Temperature:       ");
        scanf("%f", &temp);
            printf("The temperature in Fahrenheit is %.1f F", temp);
            scanf("%f", &temp);
        }
        else if (unit == 'K')
        {
        printf("The temperature is in Kelvin");
            printf("\nEnter the Temperature:       ");
            scanf("%f", &temp);
            temp = (temp - 32) * 5/9 + 273.15;
            printf("The temperature in Fahrenheit is %.1f K", temp);
        }
        else
        {
        printf(" \n %c is not a valid unit of temperature.", unit);
        }
    

    return 0;
}
