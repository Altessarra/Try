#include <stdio.h.>
#include <stdlib.h>
#include <time.h>

int main()
{
    //pseudo random numbers = set of values or elements that are statistically random
    //srand = s = seed; rand = random

    int guess;
    int answer;
    srand(time(0));

    int number1 = (rand() % 20) + 1;
    int number2 = (rand() % 20) + 1;
    int number3 = (rand() % 20) + 1;

    printf("%d\n", number1);
    printf("%d\n", number2);
    printf("%d", number3);

    return 0;
}