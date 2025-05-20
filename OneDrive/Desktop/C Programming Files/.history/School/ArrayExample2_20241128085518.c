#include <stdio.h>

int main()
{
    int age[] = {18,21,19,20,21};
    int i;

    printf("Display the ages using index");
    for(i=1;i<=5;i++)
        printf("\n age array element %d = %d", i, age[i-1]);
        printf("\n");
    
    return 0;
}