#include <stdio.h>

void wakeup(char name[], int time) //need neto dapat may variable tas data type para mabasa dito sa paremeter papunta don sa argument
{
    printf("What's up my %s", name);
    printf("\nIt's %d in the morning my ni-", time);
}

int main ()
{
    char name[] = "Kai Cenat"; //need my brackets to para maread since array of characters to
    int time = 9;

    wakeup(name, time); //need neto dapat may variable tas data type para mabasa dito sa argument papunta don sa parameters
    return 0;
}
