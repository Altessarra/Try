#include <stdio.h>
#include <ctype.h>

void bonusnum()
{   
    printf("BONUS            :%.2f", bonus);
}

int main(){
    int years, employNo;
    char employName[25] ;
    float salary;
    float bonus;

    printf("EMPLOYEE NO.        :");
    scanf("%d", &employNo);

    printf("EMPLOYEE NAME       :");
    scanf("%s", &employName);

    printf("SALARY              :");
    scanf("%f", &salary);

    printf("YEARS OF SERVICE    :");
    scanf("%d", &years);

    if (years == 1)
        {
            bonus = salary * 0.10;
            printf("BONUS            :%.2f", bonus);
        }
    else if (years > 1 && years < 6)
        {
            bonus = salary * 0.20;
            printf("BONUS            :%.2f", bonus);
        }
    else if (years > 5 && years < 11)
        {
            bonus = salary * 0.50;
            printf("BONUS            :%.2f", bonus);
        }
    else 
        {
            bonus = salary * 0.75;
            printf("BONUS               :%.2f", bonus);
        }

    return 0;
}