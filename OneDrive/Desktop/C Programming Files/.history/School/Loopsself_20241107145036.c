#include <stdio.h>

int main(int argc, char *argv[])
{
    int x;
    double sum = 0;
    float average;

    for (x=1; x<=20; x++)
    {
        printf("\n%.f",x);
        sum= sum+x;
    }
    average= sum/20.00;
    printf("\nTHE COMPUTED AVERAGE IS %.2f", average); 

    return 0;
}