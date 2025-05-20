#include <stdio.h>

//do while
int main()
{
    double x = 2;
    float sum = 0;
    float average;

    do
    {
        printf("\n%.2f", x);
        sum = x + sum;
        x+=2;           //if want per 2, then use x+=2 instead of x++ since it counts by 1
    }

    while(x<= 20);
    {
        average = sum/20;
        printf("\nThe Computed Average is %.2f", average);  
    }
return 0;
}


/*for solution
    for(x = 1; x<= 20; x++)
    {
        printf("\n%.2f", x);
        sum = sum + x;
    }
average = sum/20;
printf("\n The Computed Average is %.2f", average);   
*/

/* while loop
    double x = 1;
    float sum = 0;
    float average;

    while(x<= 20)
    {
        printf("\n%.2f", x);
        sum = sum + x;
        x++;
    }

average = sum/20;
*/