#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int main()
{
    const int MAX = 100, MIN = 1;
    int guess;
    int answer;
    int attempts;

    srand(time(0));

    answer = (rand() % MAX) + MIN;

    do
    {
        printf("Enter your Guessed Number: ");
        scanf("%d", &guess);

        attempts++;

        if (guess > answer)
        {
            printf("Your Answer is too high!\n");
            printf("Please try again.\n");
        }
        else if (guess < answer)
        {
            printf("Your Answer is too low!\n");
            printf("Please try again.\n");
        }
        else
        printf("\nYou Guessed Correctly! Congrats!\n");
        
        guess++;
    } while (guess != answer);
    printf("*******************************");
    printf("\nThe answer is %d\n", answer);
    printf("You took %d guesses\n", guess);
    return 0;
}