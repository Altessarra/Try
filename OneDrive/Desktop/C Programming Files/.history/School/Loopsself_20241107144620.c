#include <stdio.h>

int main()
{
    int x;
    double sum;
    float average;

    for (x=1; x<=20; x++)
    {
        printf("\n%d",x);
        sum=sum+x;
    }
    average= sum/20.00;
    printf("\nTHE COMPUTED AVERAGE IS %.2f", average); getch();
    
    return 0;
}