#include <stdio.h>
#include <math.h>

int main ()
{
    double A;
    double B;
    double C;

    printf("To find the hypotenuse, the formula is c is equals to the square root of A squared plus B squared");

    printf("\nWhat is the length of side A?  ");
    scanf("%lf", &A);
    
    printf("\nWhat is the length of side B?  ");
    scanf("%lf", &B);

    C = sqrt(A * A + B * B); 

    printf("\nThe length of side C is: %lf", C);

    return 0;
}
