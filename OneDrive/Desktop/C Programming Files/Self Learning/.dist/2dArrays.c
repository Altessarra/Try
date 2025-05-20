#include <stdio.h>

int main()
{
    /*
    int numbers [2] [10] =   {
                            {1,2,3,4,5,6,7,8,9,10}, 
                            {11,12,13,14,15,16,17,18,19,20}
                            };
    */

   // i is for row, j is ofr column

    int numbers [3][4];
    int rows = sizeof(numbers)/sizeof (numbers[0]);
    int columns = sizeof(numbers[0])/sizeof (numbers[0][0]);

    printf("Rows : %d\n", rows);
    printf("Columns : %d\n", columns);

    numbers [0][0] = 1;
    numbers [0][1] = 2;
    numbers [0][2] = 3;
    numbers [0][3] = 8;
    numbers [1][0] = 4;
    numbers [1][1] = 5;
    numbers [1][2] = 6;
    numbers [1][3] = 9;
    numbers [2][0] = 10;
    numbers [2][1] = 43;
    numbers [2][2] = 65;
    numbers [2][3] = 187;

    for(int i  = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }

    return 0;
}