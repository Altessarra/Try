#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ans;
    char subj[8][20]= {"Computer", "Math", "English", "History", 
                        "Science", "Physical Education", "Music and Arts", 
                        "Filipino"};

    do{
        int values[8];
        int a;
        int average=0, sum =0;

        printf("Grade Average Calculator\n");
        for(a=0; a<=7; a++)
        {
            printf("Enter Subject grade on %s :", subj[a]);
            scanf("%d", &values[a]);
            sum = sum + values[a];
        }
        average = sum / 8;

        printf("\nAverage in the 8 Subjects is %d", average);

        printf("\nDo you want to continue? (Y/N) :");
        scanf(" %c", &ans);

    }while ((ans == 'Y' || ans == 'y'));
    printf("\nThank You for our System. Have a Great Day!! :>");
    return 0;
}