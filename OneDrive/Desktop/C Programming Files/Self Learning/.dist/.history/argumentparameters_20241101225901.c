#include <stdio.h>

void wakeup(char x[], int y) //need neto dapat may variable tas data type para mabasa dito sa paremeter papunta don sa argument
{
    printf("What's up my %s", x);
    printf("\nIt's %d in the morning my ni-", y);
}

int main ()
{   //kahit di same ung andon sa may void part basta same ng arrangement mareread parin as is
    char name[] = "Kai Cenat"; //need my brackets to para maread since array of characters to
    int time = 9;

    wakeup(name, time); //need neto dapat may variable tas data type para mabasa dito sa argument papunta don sa parameters
    return 0;
}
