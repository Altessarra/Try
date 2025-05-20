#include <stdio.h>

void sort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            if (array[j] > array[j+1])
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}

void printArray(int array[], int size)
{
    int i;
    for(int i = 0; i < size; i++)
    {
        printf("%d, ", array[i]);
    }
}

int main()
{
    int array [] = {1, 3, 5, 6, 7, 8, 9, 0, 4, 6, 8};
    int size = sizeof(array)/sizeof(array[0]);

    sort(array, size);
    printArray(array, size);

    return 0;
}