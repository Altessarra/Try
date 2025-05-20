#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main()
{
    int MAX, MIN;
    int guess;
    int answer;

    srand(time(0));

    answer = (rand() % MAX) + MIN;

    do
    {
        printf("Enter your Guessed Number: ");
        scanf("%d", &guess);
        if (/* condition */)
        {
            /* code */
        }
        
    } while (guess != answer);
    

}