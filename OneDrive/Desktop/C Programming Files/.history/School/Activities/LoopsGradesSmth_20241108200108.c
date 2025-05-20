#include <stdio.h>
#include <stdlib.h>

int main (int argc, char *argv[])
{
    int studno;
    char studname [50], ans;
    double midgrade, fingrade, sum, average;
    char remark[10];
    int passed = 0, failed = 0, processed = 0;

    printf("\n\t\t\t\t\t\tPolytechnic University of the Philippines\n");
    printf("\t\t\t\t\t\tAnonas St., Sta. Mesa, Manila, Philippines\n\n");

    do
    {
        printf("What is the name of your School? ");
        scanf("%s", &school);

        printf("What is the School Address      ");
        scanf("%s", schooladdr);


        printf("Student No:              ");
        scanf("%d", &studno);

        printf("Student Name:            ");
        scanf("%s", &studname);

        printf("Midterm Grade:           ");
        scanf("%lf", &midgrade);

        printf("Final Grade:             ");
        scanf("%lf", &fingrade);

        //to find the average
        sum = midgrade + fingrade;
        average = sum / 2;

        printf("AVERAGE GRADE:           %.2lf", average);

        //to check if the student passed 
        if (average <= 3.0)
        {
            printf("\nREMARK:  \t\tPASSED\n");
            passed++;
        }
        else
        {
            printf("\nREMARK:  \t\tFAILED\n");
            failed++;
        }

        processed++;

        printf("\nPROCESS ANOTHER? (Y/N):  ");
        scanf(" %c", &ans);

    } while (ans == 'Y' || ans == 'y');

    printf("\nTOTAL NO. OF STUDENTS PASSED:       %d", passed);
    printf("\nTOTAL NO. OF STUDENTS FAILED:       %d", failed);
    printf("\nTOTAL NO. OF STUDENTS PROCESSED:    %d", processed);

    printf("\n\nPREPARED BY: CHRIS JOHN ALBERT C. BAGACINA\n");

    return 0;
}