#include <stdio.h>

int main()
{
    int n, i;
    float num[100], sum = 0.0, average = 0.0;

    printf("Enter the number of elements:   ");
    scanf("%d", &n);

    while (n > 100 || n <= 0)
    {
        printf("Error! Please put a valid number.");
        printf("Enter number:  ");
        scanf("%d", &n);
    }

    for(i=0; i < n; i++)
    {
        printf("%d, Enter number:  ", i+1);
        scanf("%f", &num[i]);
        sum += num[i];
    }
    average = sum / n;
    printf("Average = %.2f", average);

    return 0;
}