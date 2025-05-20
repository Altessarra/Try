#include <stdio.h>
#include <string.h>

void menu(int *choice);
float addition(float a, float b);
float subtraction(float a, float b);
float multiplication(float a, float b);
float division(float a, float b);
int modulus(int a, int b);

int main()
{
    int num1, num2;
    int choice;
    float result;
    char tryAgain;

    do 
    {
        menu(&choice);
        
        printf("INPUT THE FIRST NUMBER: ");
        scanf("%d", &num1);

        printf("INPUT THE SECOND NUMBER: ");
        scanf("%d", &num2);

        printf("\nYOU SELECTED NUMBER %d ", choice);

        switch (choice)
        {
            case 1:
                printf("ADDITION\n");
                result = addition(num1, num2);
                printf("\n***************************************************\n");
                printf("\nTHE ANSWER IS: %.2f\n", result);
                break;

            case 2:
                printf("SUBTRACTION\n");
                result = subtraction(num1, num2);
                printf("\n***************************************************\n");
                printf("\nTHE ANSWER IS: %.2f\n", result);
                break;

            case 3:
                printf("MULTIPLICATION\n");
                result = multiplication(num1, num2);
                printf("\n***************************************************\n");
                printf("\nTHE ANSWER IS: %.2f\n", result);
                break;

            case 4:
                printf("DIVISION\n");
                result = division(num1, num2);
                printf("\n***************************************************\n");
                printf("\nTHE ANSWER IS: %.2f\n", result);
                break;

            case 5:
                printf("MODULUS\n");
                result = modulus(num1, num2);
                printf("\n***************************************************\n");
                printf("\nTHE ANSWER IS: %.2f\n", result);
                break;
        }
        printf("\nDO YOU WANT TO TRY AGAIN? Y/N: ");
        scanf(" %c", &tryAgain);
    }
    while (tryAgain == 'Y' || tryAgain == 'y');
    printf("\nTHANK YOU FOR USING OUR CALCULATOR\n");
    printf("PROGRAM PREPARED BY CHRIS JOHN ALBERT C. BAGACINA");

    return 0;
}

void menu(int *choice)
{
    printf("***************************************************\n");
    printf("\tMENU DRIVEN CALCULATOR\n");
    printf("***************************************************\n");

    printf("\t1 - ADDITION\n");
    printf("\t2 - SUBTRACTION\n");
    printf("\t3 - MULTIPLICATION\n");
    printf("\t4 - DIVISION\n");
    printf("\t5 - MODULUS\n");
    printf("\n");

    printf("   ENTER THE NUMBER OF YOUR CHOICE: ");
    scanf("%d", choice);

    printf("***************************************************\n");
}

float addition(float a, float b) {
    return a + b;
}

float subtraction(float a, float b) {
    return a - b;
}

float multiplication(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    return a / b;
}

int modulus(int a, int b) {
    return a % b;
}
