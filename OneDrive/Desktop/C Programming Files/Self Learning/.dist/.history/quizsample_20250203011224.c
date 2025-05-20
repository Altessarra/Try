#include <stdio.h>
#include <ctype.h>

int main()
{
    char questions[][100] = {"1. What hit the Twin Towers?",
                            "2. What year did the 9/11 happen?",
                            "3. What date did the 9/11 happen?"
                            };

    char options[][100] = {"A. Superman", "B. Bird", "C. Airplane", "D. Tite ni mav",
                            "A. 2001", "B. 2006", "C. 1980", "D. 2025",
                            "A. April 20", "B. September 11", "C. February 29", "D. March 21"
                            };

    char answers[] = {'C', 'A', 'B'};
    int numberofQuestions = sizeof(questions)/sizeof(questions[0]);
    char guess, j;
    int score = 0;

    printf("***************************\n");
    printf("WELCOME TO OUR QUIZ!\n");
    printf("DEBUG: numberofQuestions = %d\n", numberofQuestions);

    for(int i = 0; i < numberofQuestions; i++)
    {
        printf("***************************\n");
        printf("%s\n", questions[i]);
        printf("***************************\n");

        for (int j = 0; j < 4; j++)
        {
            printf("%s\n", options[i * 4 + j]);
        }
        printf("Answer: ");
        scanf(" %c", &guess);

        guess = toupper(guess);

        if (guess == answers[i]) 
        {
            printf("CORRECT!\n");
            score++;
        }
        else
        {
            printf("WRONG!\n");
        }
    }
    
    printf("\nYOUR SCORE: %d/%d\n", score/numberofQuestions, (score / (float)numberofQuestions) * 100););
    return 0;
}